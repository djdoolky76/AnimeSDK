#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigLevelSound; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIGLEVELSOUND_JDGJNGILGHO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1F72C0)
#define MOLEMOLE_CONFIGLEVELSOUND_JDGJNGILGHO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1F72D0)
#define MOLEMOLE_CONFIGLEVELSOUND_JDGJNGILGHO_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1F7520)
#define MOLEMOLE_CONFIGLEVELSOUND_JDGJNGILGHO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D1F7700)
#define MOLEMOLE_CONFIGLEVELSOUND_JDGJNGILGHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1F76C0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigLevelSound_JDGJNGILGHO_TypeDefinitionIndex = 50038;

	class ConfigLevelSound_JDGJNGILGHO
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigLevelSound_JDGJNGILGHO_TypeDefinitionIndex)->GetStaticField(0x3BA80);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigLevelSound_JDGJNGILGHO_TypeDefinitionIndex)->GetStaticField(0x3BA88);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLEVELSOUND_JDGJNGILGHO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLEVELSOUND_JDGJNGILGHO__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLEVELSOUND_JDGJNGILGHO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigLevelSound*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigLevelSound*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLEVELSOUND_JDGJNGILGHO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigLevelSound*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigLevelSound*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLEVELSOUND_JDGJNGILGHO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
