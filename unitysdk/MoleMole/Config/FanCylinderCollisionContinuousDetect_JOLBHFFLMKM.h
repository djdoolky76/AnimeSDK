#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class FanCylinderCollisionContinuousDetect; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DCB1320)
#define MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DCB1450)
#define MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM_READ_OFFSET UNITYSDK_OFFSET(0x1DCB1330)
#define MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM_WRITE_OFFSET UNITYSDK_OFFSET(0x1DCB3370)
#define MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCB4630)
#define MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCB45F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int FanCylinderCollisionContinuousDetect_JOLBHFFLMKM_TypeDefinitionIndex = 80282;

	class FanCylinderCollisionContinuousDetect_JOLBHFFLMKM
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FanCylinderCollisionContinuousDetect_JOLBHFFLMKM_TypeDefinitionIndex)->GetStaticField(0x46EA0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FanCylinderCollisionContinuousDetect_JOLBHFFLMKM_TypeDefinitionIndex)->GetStaticField(0x46EA8);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FanCylinderCollisionContinuousDetect_JOLBHFFLMKM_TypeDefinitionIndex)->GetStaticField(0x46EB0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FanCylinderCollisionContinuousDetect_JOLBHFFLMKM_TypeDefinitionIndex)->GetStaticField(0x46EB8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Void Read(::MoleMole::Config::FanCylinderCollisionContinuousDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::FanCylinderCollisionContinuousDetect*&, ::Sirenix::Serialization::IDataReader*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM_READ_OFFSET))(this, HNKPIJBBEMN, LGALOJGOGBE);
		}

		::System::Boolean ReadMember(::MoleMole::Config::FanCylinderCollisionContinuousDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::FanCylinderCollisionContinuousDetect*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::FanCylinderCollisionContinuousDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::FanCylinderCollisionContinuousDetect*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FANCYLINDERCOLLISIONCONTINUOUSDETECT_JOLBHFFLMKM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
