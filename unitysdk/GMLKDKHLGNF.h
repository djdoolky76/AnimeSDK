#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMLKDKHLGNF_BNJJFJIAFKE.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UI { class Text; }

#define GMLKDKHLGNF_DBIFPLCPPIB_OFFSET UNITYSDK_OFFSET(0x8051B0)
#define GMLKDKHLGNF_FAHFBEFMGMD_OFFSET UNITYSDK_OFFSET(0x805030)
#define GMLKDKHLGNF_FCDFCONCLIN_OFFSET UNITYSDK_OFFSET(0x805150)
#define GMLKDKHLGNF_NDMHCIHKCEB_OFFSET UNITYSDK_OFFSET(0x8051C0)
#define GMLKDKHLGNF_NELKBFKLJOG_OFFSET UNITYSDK_OFFSET(0x8050E0)
#define GMLKDKHLGNF_NNHKOHBKFNJ_OFFSET UNITYSDK_OFFSET(0x805080)
#define GMLKDKHLGNF_ODCMDEABMFN_OFFSET UNITYSDK_OFFSET(0x805090)
#define GMLKDKHLGNF_OEODFDFGCPB_OFFSET UNITYSDK_OFFSET(0x8051A0)

inline static constexpr unsigned int GMLKDKHLGNF_TypeDefinitionIndex = 69986;

struct alignas(4) GMLKDKHLGNF
{
	::GMLKDKHLGNF_BNJJFJIAFKE KBBHKKCGGDD; // 0x10

	::System::Boolean FAHFBEFMGMD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLKDKHLGNF_FAHFBEFMGMD_OFFSET))(this);
	}

	::System::Void NNHKOHBKFNJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMLKDKHLGNF_NNHKOHBKFNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ODCMDEABMFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLKDKHLGNF_ODCMDEABMFN_OFFSET))(this);
	}

	::System::Void NELKBFKLJOG(::GMLKDKHLGNF_BNJJFJIAFKE GCCAJHJKKJI, ::System::Boolean EIHKMJKDAOF)
	{
		return ((::System::Void(*)(::PVOID, ::GMLKDKHLGNF_BNJJFJIAFKE, ::System::Boolean))((::PBYTE)hIl2Cpp + GMLKDKHLGNF_NELKBFKLJOG_OFFSET))(this, GCCAJHJKKJI, EIHKMJKDAOF);
	}

	::System::Boolean FCDFCONCLIN(::GMLKDKHLGNF_BNJJFJIAFKE GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::GMLKDKHLGNF_BNJJFJIAFKE))((::PBYTE)hIl2Cpp + GMLKDKHLGNF_FCDFCONCLIN_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Void OEODFDFGCPB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMLKDKHLGNF_OEODFDFGCPB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DBIFPLCPPIB(::UnityEngine::UI::Text* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Text*))((::PBYTE)hIl2Cpp + GMLKDKHLGNF_DBIFPLCPPIB_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void NDMHCIHKCEB(::UnityEngine::UI::Text* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Text*))((::PBYTE)hIl2Cpp + GMLKDKHLGNF_NDMHCIHKCEB_OFFSET))(this, KDGLIEKCDJB);
	}
};
