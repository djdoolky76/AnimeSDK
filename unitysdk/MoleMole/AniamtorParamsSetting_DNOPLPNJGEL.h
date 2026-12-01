#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class AniamtorParamsSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_ANIAMTORPARAMSSETTING_DNOPLPNJGEL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x15ED81B0)
#define MOLEMOLE_ANIAMTORPARAMSSETTING_DNOPLPNJGEL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x15ED81C0)
#define MOLEMOLE_ANIAMTORPARAMSSETTING_DNOPLPNJGEL_WRITE_OFFSET UNITYSDK_OFFSET(0x15ED84D0)
#define MOLEMOLE_ANIAMTORPARAMSSETTING_DNOPLPNJGEL__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED86A0)

namespace MoleMole
{
	inline static constexpr unsigned int AniamtorParamsSetting_DNOPLPNJGEL_TypeDefinitionIndex = 60375;

	class AniamtorParamsSetting_DNOPLPNJGEL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIAMTORPARAMSSETTING_DNOPLPNJGEL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIAMTORPARAMSSETTING_DNOPLPNJGEL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::AniamtorParamsSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AniamtorParamsSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIAMTORPARAMSSETTING_DNOPLPNJGEL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::AniamtorParamsSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AniamtorParamsSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIAMTORPARAMSSETTING_DNOPLPNJGEL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
