#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUICommon_UIPage; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIGUICOMMON_UIPAGE_NMHAHOEECPC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DCC9E90)
#define MOLEMOLE_CONFIGUICOMMON_UIPAGE_NMHAHOEECPC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DCC9EA0)
#define MOLEMOLE_CONFIGUICOMMON_UIPAGE_NMHAHOEECPC_WRITE_OFFSET UNITYSDK_OFFSET(0x1DCCA830)
#define MOLEMOLE_CONFIGUICOMMON_UIPAGE_NMHAHOEECPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCCAE10)
#define MOLEMOLE_CONFIGUICOMMON_UIPAGE_NMHAHOEECPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCCADD0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUICommon_UIPage_NMHAHOEECPC_TypeDefinitionIndex = 61891;

	class ConfigUICommon_UIPage_NMHAHOEECPC
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUICommon_UIPage_NMHAHOEECPC_TypeDefinitionIndex)->GetStaticField(0x46EE0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_UIPAGE_NMHAHOEECPC__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_UIPAGE_NMHAHOEECPC__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_UIPAGE_NMHAHOEECPC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUICommon_UIPage*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUICommon_UIPage*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_UIPAGE_NMHAHOEECPC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUICommon_UIPage*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_UIPage*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_UIPAGE_NMHAHOEECPC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
