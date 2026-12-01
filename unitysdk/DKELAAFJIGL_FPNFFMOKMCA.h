#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_FPNFFMOKMCA_CKNEEOFDOEK_OFFSET UNITYSDK_OFFSET(0x13AFFEA0)
#define DKELAAFJIGL_FPNFFMOKMCA_LPCNLPGCNLL_OFFSET UNITYSDK_OFFSET(0x13AFFE50)
#define DKELAAFJIGL_FPNFFMOKMCA__CTOR_OFFSET UNITYSDK_OFFSET(0x13AFFE40)

inline static constexpr unsigned int DKELAAFJIGL_FPNFFMOKMCA_TypeDefinitionIndex = 67294;

class DKELAAFJIGL_FPNFFMOKMCA : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_FPNFFMOKMCA__CTOR_OFFSET))(this);
	}

	::System::Void LPCNLPGCNLL(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_FPNFFMOKMCA_LPCNLPGCNLL_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void CKNEEOFDOEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_FPNFFMOKMCA_CKNEEOFDOEK_OFFSET))(this);
	}
};
