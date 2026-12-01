#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JIKECHFNKFL_ANNIKPJPAEN_GIHJJMFHDPF_OFFSET UNITYSDK_OFFSET(0x19C46E30)
#define JIKECHFNKFL_ANNIKPJPAEN__CTOR_OFFSET UNITYSDK_OFFSET(0x19C46E20)

inline static constexpr unsigned int JIKECHFNKFL_ANNIKPJPAEN_TypeDefinitionIndex = 57444;

class JIKECHFNKFL_ANNIKPJPAEN : public ::System::Object
{
public:
	::System::Func_2<::System::Int64, ::UnityEngine::Color>* GLFAKOOKOEB; // 0x10
	::System::Func_2<::System::Int64, ::System::Object*>* IDKPKJHPCPG; // 0x18
	::System::Boolean BEFGAOEICLJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_ANNIKPJPAEN__CTOR_OFFSET))(this);
	}

	::System::Void GIHJJMFHDPF(::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ, ::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*, ::System::Int64))((::PBYTE)hIl2Cpp + JIKECHFNKFL_ANNIKPJPAEN_GIHJJMFHDPF_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
