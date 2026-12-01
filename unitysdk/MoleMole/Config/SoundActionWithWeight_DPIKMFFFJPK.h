#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class SoundActionWithWeight; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_SOUNDACTIONWITHWEIGHT_DPIKMFFFJPK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D178A50)
#define MOLEMOLE_CONFIG_SOUNDACTIONWITHWEIGHT_DPIKMFFFJPK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D178A60)
#define MOLEMOLE_CONFIG_SOUNDACTIONWITHWEIGHT_DPIKMFFFJPK_WRITE_OFFSET UNITYSDK_OFFSET(0x1D178BF0)
#define MOLEMOLE_CONFIG_SOUNDACTIONWITHWEIGHT_DPIKMFFFJPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D178D10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SoundActionWithWeight_DPIKMFFFJPK_TypeDefinitionIndex = 57024;

	class SoundActionWithWeight_DPIKMFFFJPK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SOUNDACTIONWITHWEIGHT_DPIKMFFFJPK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SOUNDACTIONWITHWEIGHT_DPIKMFFFJPK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::SoundActionWithWeight*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::SoundActionWithWeight*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SOUNDACTIONWITHWEIGHT_DPIKMFFFJPK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::SoundActionWithWeight*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SoundActionWithWeight*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SOUNDACTIONWITHWEIGHT_DPIKMFFFJPK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
