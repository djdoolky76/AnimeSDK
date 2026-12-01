#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigLinearStepStairDamper; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGLINEARSTEPSTAIRDAMPER_GBDMIDFBMAE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D8AE530)
#define MOLEMOLE_CONFIGLINEARSTEPSTAIRDAMPER_GBDMIDFBMAE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D8AE540)
#define MOLEMOLE_CONFIGLINEARSTEPSTAIRDAMPER_GBDMIDFBMAE_WRITE_OFFSET UNITYSDK_OFFSET(0x1D8AEB80)
#define MOLEMOLE_CONFIGLINEARSTEPSTAIRDAMPER_GBDMIDFBMAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8AEF30)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigLinearStepStairDamper_GBDMIDFBMAE_TypeDefinitionIndex = 85558;

	class ConfigLinearStepStairDamper_GBDMIDFBMAE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLINEARSTEPSTAIRDAMPER_GBDMIDFBMAE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLINEARSTEPSTAIRDAMPER_GBDMIDFBMAE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigLinearStepStairDamper*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigLinearStepStairDamper*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLINEARSTEPSTAIRDAMPER_GBDMIDFBMAE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigLinearStepStairDamper*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigLinearStepStairDamper*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLINEARSTEPSTAIRDAMPER_GBDMIDFBMAE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
