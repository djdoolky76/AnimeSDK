#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class FBHGBBPGIDE;
class OPLGGOOJGML;
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IMHFIDJPDFI_OHKHBNJPCDM_ALMBCLLHCEO_OFFSET UNITYSDK_OFFSET(0x146FB8B0)
#define IMHFIDJPDFI_OHKHBNJPCDM_BPIAMOIIGLN_OFFSET UNITYSDK_OFFSET(0x146FB920)
#define IMHFIDJPDFI_OHKHBNJPCDM_DEIMMDILKGL_OFFSET UNITYSDK_OFFSET(0x146FB5D0)
#define IMHFIDJPDFI_OHKHBNJPCDM_DGLNOGABJDC_OFFSET UNITYSDK_OFFSET(0x146FBB70)
#define IMHFIDJPDFI_OHKHBNJPCDM_ELPDPCPDLPI_OFFSET UNITYSDK_OFFSET(0x146FB580)
#define IMHFIDJPDFI_OHKHBNJPCDM_GLBJPHMDFEC_OFFSET UNITYSDK_OFFSET(0x146FB530)
#define IMHFIDJPDFI_OHKHBNJPCDM_JLKCPHKDBLF_OFFSET UNITYSDK_OFFSET(0x146FB4F0)
#define IMHFIDJPDFI_OHKHBNJPCDM_KAGGCEGFJID_OFFSET UNITYSDK_OFFSET(0x146FB830)
#define IMHFIDJPDFI_OHKHBNJPCDM__CTOR_OFFSET UNITYSDK_OFFSET(0x146FB4E0)

inline static constexpr unsigned int IMHFIDJPDFI_OHKHBNJPCDM_TypeDefinitionIndex = 59352;

class IMHFIDJPDFI_OHKHBNJPCDM : public ::System::Object
{
public:
	::OPLGGOOJGML* NNJGJKDOGFG; // 0x10
	::System::Int32 MJJAEDJDMBA; // 0x18
	::System::Boolean CEIJIHDKLAA; // 0x1C
	::System::Boolean DIINOLKKBBF; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Int32 JAENDHCLPCF; // 0x20
	::System::UInt32 CJPMNOBEJLE; // 0x24
	::System::UInt32 ELJKDLLNBJH; // 0x28
	::System::Int32 PPGHCGCBBCB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_OHKHBNJPCDM__CTOR_OFFSET))(this);
	}

	::System::UInt32 JLKCPHKDBLF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_OHKHBNJPCDM_JLKCPHKDBLF_OFFSET))(this);
	}

	::System::Void GLBJPHMDFEC(::System::UInt32 CGOPNKBPIMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_OHKHBNJPCDM_GLBJPHMDFEC_OFFSET))(this, CGOPNKBPIMM);
	}

	::System::Boolean ELPDPCPDLPI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_OHKHBNJPCDM_ELPDPCPDLPI_OFFSET))(this);
	}

	::System::Void DEIMMDILKGL(::UnityEngine::UI::Extension::UILocalizationText* BLMEIHDHPEF, ::FBHGBBPGIDE* LJAIMKOPOHK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_OHKHBNJPCDM_DEIMMDILKGL_OFFSET))(this, BLMEIHDHPEF, LJAIMKOPOHK);
	}

	::System::Void BPIAMOIIGLN(::UnityEngine::UI::Extension::UILocalizationText* HOLJNMNBFGD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_OHKHBNJPCDM_BPIAMOIIGLN_OFFSET))(this, HOLJNMNBFGD);
	}

	::OPLGGOOJGML* KAGGCEGFJID()
	{
		return ((::OPLGGOOJGML*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_OHKHBNJPCDM_KAGGCEGFJID_OFFSET))(this);
	}

	::System::Void DGLNOGABJDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_OHKHBNJPCDM_DGLNOGABJDC_OFFSET))(this);
	}

	::UnityEngine::Color ALMBCLLHCEO()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_OHKHBNJPCDM_ALMBCLLHCEO_OFFSET))(this);
	}
};
