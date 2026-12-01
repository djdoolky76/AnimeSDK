#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class BoxCollisionContinuousDetect; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C11BD10)
#define MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C11BE40)
#define MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL_READ_OFFSET UNITYSDK_OFFSET(0x1C11BD20)
#define MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL_WRITE_OFFSET UNITYSDK_OFFSET(0x1C11DAC0)
#define MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C11EC10)
#define MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C11EBD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int BoxCollisionContinuousDetect_KJOHDHNDIIL_TypeDefinitionIndex = 54830;

	class BoxCollisionContinuousDetect_KJOHDHNDIIL
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BoxCollisionContinuousDetect_KJOHDHNDIIL_TypeDefinitionIndex)->GetStaticField(0x53480);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BoxCollisionContinuousDetect_KJOHDHNDIIL_TypeDefinitionIndex)->GetStaticField(0x53488);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BoxCollisionContinuousDetect_KJOHDHNDIIL_TypeDefinitionIndex)->GetStaticField(0x53490);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BoxCollisionContinuousDetect_KJOHDHNDIIL_TypeDefinitionIndex)->GetStaticField(0x53498);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Void Read(::MoleMole::Config::BoxCollisionContinuousDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BoxCollisionContinuousDetect*&, ::Sirenix::Serialization::IDataReader*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL_READ_OFFSET))(this, HNKPIJBBEMN, LGALOJGOGBE);
		}

		::System::Boolean ReadMember(::MoleMole::Config::BoxCollisionContinuousDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::BoxCollisionContinuousDetect*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::BoxCollisionContinuousDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BoxCollisionContinuousDetect*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_BOXCOLLISIONCONTINUOUSDETECT_KJOHDHNDIIL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
