#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBaseController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFEIOCMOAGK_HPIABHPNMDC_BHGPCFICABD_OFFSET UNITYSDK_OFFSET(0x1B5952B0)
#define CFEIOCMOAGK_HPIABHPNMDC_HIMKBLFFCGH_OFFSET UNITYSDK_OFFSET(0x1B5951C0)
#define CFEIOCMOAGK_HPIABHPNMDC_KGMCCJFKPCM_OFFSET UNITYSDK_OFFSET(0x1B5954E0)
#define CFEIOCMOAGK_HPIABHPNMDC_PFNOGFPKAHB_OFFSET UNITYSDK_OFFSET(0x1B595010)
#define CFEIOCMOAGK_HPIABHPNMDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1B594FB0)

inline static constexpr unsigned int CFEIOCMOAGK_HPIABHPNMDC_TypeDefinitionIndex = 41856;

class CFEIOCMOAGK_HPIABHPNMDC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* HPMHBDJDINP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC__CTOR_OFFSET))(this);
	}

	::System::Void PFNOGFPKAHB(::System::UInt32 EMEFDGPNHBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_PFNOGFPKAHB_OFFSET))(this, EMEFDGPNHBD);
	}

	::System::Void HIMKBLFFCGH(::System::UInt32 EMEFDGPNHBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_HIMKBLFFCGH_OFFSET))(this, EMEFDGPNHBD);
	}

	::System::UInt32 BHGPCFICABD(::MoleMole::UIBaseController* FIGJOPOFDGG, ::MoleMole::UIBaseController* OOGBHJAHKOO)
	{
		return ((::System::UInt32(*)(::PVOID, ::MoleMole::UIBaseController*, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_BHGPCFICABD_OFFSET))(this, FIGJOPOFDGG, OOGBHJAHKOO);
	}

	::System::Void KGMCCJFKPCM(::System::UInt32 EMEFDGPNHBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_HPIABHPNMDC_KGMCCJFKPCM_OFFSET))(this, EMEFDGPNHBD);
	}
};
