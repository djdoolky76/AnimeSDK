#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoActivityBGSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOACTIVITYBGSETTING_OPAJJIPBNKP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x12AB4210)
#define MOLEMOLE_MONOACTIVITYBGSETTING_OPAJJIPBNKP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x12AB4220)
#define MOLEMOLE_MONOACTIVITYBGSETTING_OPAJJIPBNKP_WRITE_OFFSET UNITYSDK_OFFSET(0x12AB43B0)
#define MOLEMOLE_MONOACTIVITYBGSETTING_OPAJJIPBNKP__CTOR_OFFSET UNITYSDK_OFFSET(0x12AB44D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoActivityBGSetting_OPAJJIPBNKP_TypeDefinitionIndex = 92217;

	class MonoActivityBGSetting_OPAJJIPBNKP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOACTIVITYBGSETTING_OPAJJIPBNKP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOACTIVITYBGSETTING_OPAJJIPBNKP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoActivityBGSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoActivityBGSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOACTIVITYBGSETTING_OPAJJIPBNKP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoActivityBGSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoActivityBGSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOACTIVITYBGSETTING_OPAJJIPBNKP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
