#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigPosRotFaceOffReferTarget; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGPOSROTFACEOFFREFERTARGET_MDAKEGJDLJB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4E3480)
#define MOLEMOLE_CONFIG_CONFIGPOSROTFACEOFFREFERTARGET_MDAKEGJDLJB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4E3490)
#define MOLEMOLE_CONFIG_CONFIGPOSROTFACEOFFREFERTARGET_MDAKEGJDLJB_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4E3F30)
#define MOLEMOLE_CONFIG_CONFIGPOSROTFACEOFFREFERTARGET_MDAKEGJDLJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4E4540)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPosRotFaceOffReferTarget_MDAKEGJDLJB_TypeDefinitionIndex = 82285;

	class ConfigPosRotFaceOffReferTarget_MDAKEGJDLJB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTFACEOFFREFERTARGET_MDAKEGJDLJB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTFACEOFFREFERTARGET_MDAKEGJDLJB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigPosRotFaceOffReferTarget*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigPosRotFaceOffReferTarget*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTFACEOFFREFERTARGET_MDAKEGJDLJB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigPosRotFaceOffReferTarget*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPosRotFaceOffReferTarget*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTFACEOFFREFERTARGET_MDAKEGJDLJB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
