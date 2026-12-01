#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJKGIPJJLLD.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class AFGDBOGFOOB;
namespace UnityEngine { class Canvas; }

#define MOLEMOLE_UIRABHUDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B7A1A00)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABHudContext_TypeDefinitionIndex = 79142;

	class UIRABHudContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::AFGDBOGFOOB* slot; // 0x28
		::IJKGIPJJLLD hudData; // 0x30
		::UnityEngine::Canvas* root; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABHUDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
