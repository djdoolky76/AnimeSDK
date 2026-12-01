#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class BoxCollisionDetect; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_BOXCOLLISIONDETECT_OEKNIODIPJD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x127BDC10)
#define MOLEMOLE_CONFIG_BOXCOLLISIONDETECT_OEKNIODIPJD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x127BDC20)
#define MOLEMOLE_CONFIG_BOXCOLLISIONDETECT_OEKNIODIPJD_WRITE_OFFSET UNITYSDK_OFFSET(0x127BF0F0)
#define MOLEMOLE_CONFIG_BOXCOLLISIONDETECT_OEKNIODIPJD__CCTOR_OFFSET UNITYSDK_OFFSET(0x127BFD10)
#define MOLEMOLE_CONFIG_BOXCOLLISIONDETECT_OEKNIODIPJD__CTOR_OFFSET UNITYSDK_OFFSET(0x127BFCD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int BoxCollisionDetect_OEKNIODIPJD_TypeDefinitionIndex = 79205;

	class BoxCollisionDetect_OEKNIODIPJD
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BoxCollisionDetect_OEKNIODIPJD_TypeDefinitionIndex)->GetStaticField(0x3B980);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BoxCollisionDetect_OEKNIODIPJD_TypeDefinitionIndex)->GetStaticField(0x3B988);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BoxCollisionDetect_OEKNIODIPJD_TypeDefinitionIndex)->GetStaticField(0x3B990);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BoxCollisionDetect_OEKNIODIPJD_TypeDefinitionIndex)->GetStaticField(0x3B998);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONDETECT_OEKNIODIPJD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONDETECT_OEKNIODIPJD__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONDETECT_OEKNIODIPJD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::BoxCollisionDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::BoxCollisionDetect*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONDETECT_OEKNIODIPJD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::BoxCollisionDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BoxCollisionDetect*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONDETECT_OEKNIODIPJD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
