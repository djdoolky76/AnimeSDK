#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class JGDIDBMCGNN;
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class UIFullScreenVideoV2PopWindowController; }
namespace MoleMole { class UIWindowController; }
namespace System { class String; }

#define JGDIDBMCGNN_MDOCKEMFCPC_CHEOJNIHDOD_OFFSET UNITYSDK_OFFSET(0x17915C70)
#define JGDIDBMCGNN_MDOCKEMFCPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17915400)
#define JGDIDBMCGNN_MDOCKEMFCPC_FCGDFOLKGFB_OFFSET UNITYSDK_OFFSET(0x179155E0)
#define JGDIDBMCGNN_MDOCKEMFCPC_GDNEMJIKPLB_OFFSET UNITYSDK_OFFSET(0x179155F0)
#define JGDIDBMCGNN_MDOCKEMFCPC_ICIKLPMNFKK_OFFSET UNITYSDK_OFFSET(0x17915C80)
#define JGDIDBMCGNN_MDOCKEMFCPC_JDCMOHFNILN_OFFSET UNITYSDK_OFFSET(0x17915CE0)
#define JGDIDBMCGNN_MDOCKEMFCPC_MCLMPHDFFAH_OFFSET UNITYSDK_OFFSET(0x17915C00)
#define JGDIDBMCGNN_MDOCKEMFCPC_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x17915650)
#define JGDIDBMCGNN_MDOCKEMFCPC_PMEMCLNHDJD_OFFSET UNITYSDK_OFFSET(0x17915980)
#define JGDIDBMCGNN_MDOCKEMFCPC__CTOR_OFFSET UNITYSDK_OFFSET(0x179151B0)

inline static constexpr unsigned int JGDIDBMCGNN_MDOCKEMFCPC_TypeDefinitionIndex = 95401;

class JGDIDBMCGNN_MDOCKEMFCPC : public ::System::Object
{
public:
	::MoleMole::IVideoPlayer* CKCOPNCIBLN; // 0x10
	::MoleMole::UIWindowController* LIMIGEIDDOL; // 0x18
	::JGDIDBMCGNN* CKBOMHMGDEE; // 0x20
	::System::String* PEJHMAJJIIL; // 0x28
	::System::Boolean PELCOAHHNMC; // 0x30
	::System::Boolean _APAGOMAPDPB_k__BackingField; // 0x31
	::System::Boolean OJFNCOBLANK; // 0x32

	::System::Void _ctor(::JGDIDBMCGNN* JFOCNGJBBPF, ::MoleMole::UIFullScreenVideoV2PopWindowController* IKCOIJBEOFL)
	{
		return ((::System::Void(*)(::PVOID, ::JGDIDBMCGNN*, ::MoleMole::UIFullScreenVideoV2PopWindowController*))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MDOCKEMFCPC__CTOR_OFFSET))(this, JFOCNGJBBPF, IKCOIJBEOFL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MDOCKEMFCPC_DISPOSE_OFFSET))(this);
	}

	::System::Boolean FCGDFOLKGFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MDOCKEMFCPC_FCGDFOLKGFB_OFFSET))(this);
	}

	::System::Void GDNEMJIKPLB(::UnityEngine::Vector2 IFONEOJKKJO, ::UnityEngine::Vector2 OAGIIPCLLLN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MDOCKEMFCPC_GDNEMJIKPLB_OFFSET))(this, IFONEOJKKJO, OAGIIPCLLLN);
	}

	::System::Void PMEMCLNHDJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MDOCKEMFCPC_PMEMCLNHDJD_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MDOCKEMFCPC_MIGGKCKPLPP_OFFSET))(this);
	}

	::System::Void MCLMPHDFFAH(::MoleMole::UIWindowController* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MDOCKEMFCPC_MCLMPHDFFAH_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void CHEOJNIHDOD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MDOCKEMFCPC_CHEOJNIHDOD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ICIKLPMNFKK(::MoleMole::UIWindowController* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MDOCKEMFCPC_ICIKLPMNFKK_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void JDCMOHFNILN(::MoleMole::IVideoPlayer* ODLNPKLEJEJ, ::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*, ::System::String*))((::PBYTE)hIl2Cpp + JGDIDBMCGNN_MDOCKEMFCPC_JDCMOHFNILN_OFFSET))(this, ODLNPKLEJEJ, BCEPDKEODDN);
	}
};
