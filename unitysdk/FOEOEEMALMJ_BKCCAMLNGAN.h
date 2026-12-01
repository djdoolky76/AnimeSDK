#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace System { class Action; }
namespace UnityEngine { class Object; }

#define FOEOEEMALMJ_BKCCAMLNGAN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1C7C1D90)
#define FOEOEEMALMJ_BKCCAMLNGAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7C1D80)

inline static constexpr unsigned int FOEOEEMALMJ_BKCCAMLNGAN_TypeDefinitionIndex = 83435;

class FOEOEEMALMJ_BKCCAMLNGAN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOEOEEMALMJ_BKCCAMLNGAN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + FOEOEEMALMJ_BKCCAMLNGAN_FCOIGNAJIFL_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}
};
