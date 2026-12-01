#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_NGFBCAPLHLB_CDNEMMLDPMA_OFFSET UNITYSDK_OFFSET(0x13B00000)
#define DKELAAFJIGL_NGFBCAPLHLB_PENEKAEGIEO_OFFSET UNITYSDK_OFFSET(0x13B00050)
#define DKELAAFJIGL_NGFBCAPLHLB__CTOR_OFFSET UNITYSDK_OFFSET(0x13AFFFF0)

inline static constexpr unsigned int DKELAAFJIGL_NGFBCAPLHLB_TypeDefinitionIndex = 67315;

class DKELAAFJIGL_NGFBCAPLHLB : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_NGFBCAPLHLB__CTOR_OFFSET))(this);
	}

	::System::Void CDNEMMLDPMA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_NGFBCAPLHLB_CDNEMMLDPMA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void PENEKAEGIEO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_NGFBCAPLHLB_PENEKAEGIEO_OFFSET))(this, CEJDBPLDPBK);
	}
};
