#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

class MLEPHCOFFPG;
namespace UnityEngine { class Object; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define MLEPHCOFFPG_FOKAJJCJNIL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x810B00)
#define MLEPHCOFFPG_FOKAJJCJNIL_HPEGOJNANFI_OFFSET UNITYSDK_OFFSET(0x810B90)
#define MLEPHCOFFPG_FOKAJJCJNIL_PMEMCLNHDJD_OFFSET UNITYSDK_OFFSET(0x810C00)

inline static constexpr unsigned int MLEPHCOFFPG_FOKAJJCJNIL_TypeDefinitionIndex = 71430;

struct alignas(8) MLEPHCOFFPG_FOKAJJCJNIL
{
	::MLEPHCOFFPG* EEBGKEBJIOD; // 0x10
	::UnityEngine::Playables::PlayableDirector* IBAJBEMBIAJ; // 0x18
	::UnityEngine::Playables::PlayableGraph OPIBLOCBDLJ; // 0x20
	::UnityEngine::Object* NBIBFHMHJFN; // 0x30
	::System::Double BCMEHODPCKN; // 0x38
	::System::Double GMMMOJMLICC; // 0x40
	::System::Double HPIBKDMJDCM; // 0x48
	::System::Int32 FPOFKFNAICH; // 0x50
	::System::Int32 IONAAMEAFFC; // 0x54
	::System::Int32 EFLPKAABNDO; // 0x58
	::System::Boolean MKNCJIDLPMF; // 0x5C
	::System::Boolean OJDJDMGHANJ; // 0x5D
	::System::Boolean JNBNPGKHCCJ; // 0x5E

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FOKAJJCJNIL_DISPOSE_OFFSET))(this);
	}

	::System::Void HPEGOJNANFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FOKAJJCJNIL_HPEGOJNANFI_OFFSET))(this);
	}

	::System::Void PMEMCLNHDJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG_FOKAJJCJNIL_PMEMCLNHDJD_OFFSET))(this);
	}
};
