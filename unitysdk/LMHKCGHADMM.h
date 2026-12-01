#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class JJGMLOCCKDM;
class KBAJDIODLMA;
class NLLNJDHNEIM;
class POFFMFBLCNJ_GIONFBBLIEH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMHKCGHADMM_FADEBCGJKBB_OFFSET UNITYSDK_OFFSET(0x1D589490)
#define LMHKCGHADMM_FLBPKEHEEOC_OFFSET UNITYSDK_OFFSET(0x1D588860)
#define LMHKCGHADMM_GOFNAIIHGIN_OFFSET UNITYSDK_OFFSET(0x1D5891A0)
#define LMHKCGHADMM_IGFJNDCKPDM_OFFSET UNITYSDK_OFFSET(0x1D5896A0)
#define LMHKCGHADMM_KEBDFJHBPGE_OFFSET UNITYSDK_OFFSET(0x1D588870)
#define LMHKCGHADMM_MPFGFKPEEAC_OFFSET UNITYSDK_OFFSET(0x1D5897E0)
#define LMHKCGHADMM_NCANIDJNDKC_OFFSET UNITYSDK_OFFSET(0x1D588880)
#define LMHKCGHADMM_NGAKEPJPPHA_1_OFFSET UNITYSDK_OFFSET(0x1D5895C0)
#define LMHKCGHADMM_NGAKEPJPPHA_OFFSET UNITYSDK_OFFSET(0x1D589380)
#define LMHKCGHADMM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D588630)
#define LMHKCGHADMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D588680)

inline static constexpr unsigned int LMHKCGHADMM_TypeDefinitionIndex = 54127;

class LMHKCGHADMM : public ::System::Object
{
public:
	static ::POFFMFBLCNJ_GIONFBBLIEH** StaticGet_BKHPFAKOCCN()
	{
		return (::POFFMFBLCNJ_GIONFBBLIEH**)Il2CppClass::FromTypeDefinitionIndex(LMHKCGHADMM_TypeDefinitionIndex)->GetStaticField(0x52130);
	}
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::UInt32>* DLPKADIPNPD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* KPKGBKHDKNN; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JJGMLOCCKDM*>* IMIENKEKBFO; // 0x20
	::NLLNJDHNEIM* DOJJNAALLDG; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMHKCGHADMM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHKCGHADMM__CTOR_OFFSET))(this);
	}

	::NLLNJDHNEIM* FLBPKEHEEOC()
	{
		return ((::NLLNJDHNEIM*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHKCGHADMM_FLBPKEHEEOC_OFFSET))(this);
	}

	::System::Void KEBDFJHBPGE(::NLLNJDHNEIM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NLLNJDHNEIM*))((::PBYTE)hIl2Cpp + LMHKCGHADMM_KEBDFJHBPGE_OFFSET))(this, HNKPIJBBEMN);
	}

	::JJGMLOCCKDM* NCANIDJNDKC(::MoleMole::HollowChessboard::HollowCell EOBHKBNLMGJ, ::JJGMLOCCKDM* CLEGBKANNAO, ::KBAJDIODLMA* LMGCMELBBOF)
	{
		return ((::JJGMLOCCKDM*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::JJGMLOCCKDM*, ::KBAJDIODLMA*))((::PBYTE)hIl2Cpp + LMHKCGHADMM_NCANIDJNDKC_OFFSET))(this, EOBHKBNLMGJ, CLEGBKANNAO, LMGCMELBBOF);
	}

	::JJGMLOCCKDM* GOFNAIIHGIN(::MoleMole::HollowChessboard::HollowCell EOBHKBNLMGJ)
	{
		return ((::JJGMLOCCKDM*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + LMHKCGHADMM_GOFNAIIHGIN_OFFSET))(this, EOBHKBNLMGJ);
	}

	::JJGMLOCCKDM* NGAKEPJPPHA(::MoleMole::HollowChessboard::HollowCell EOBHKBNLMGJ)
	{
		return ((::JJGMLOCCKDM*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + LMHKCGHADMM_NGAKEPJPPHA_OFFSET))(this, EOBHKBNLMGJ);
	}

	::JJGMLOCCKDM* FADEBCGJKBB(::MoleMole::HollowChessboard::HollowCell EOBHKBNLMGJ)
	{
		return ((::JJGMLOCCKDM*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + LMHKCGHADMM_FADEBCGJKBB_OFFSET))(this, EOBHKBNLMGJ);
	}

	::JJGMLOCCKDM* NGAKEPJPPHA_1(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::JJGMLOCCKDM*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LMHKCGHADMM_NGAKEPJPPHA_1_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Void IGFJNDCKPDM(::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RenderDataHandle))((::PBYTE)hIl2Cpp + LMHKCGHADMM_IGFJNDCKPDM_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void MPFGFKPEEAC(::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB, ::MoleMole::HollowChessboard::HollowCell EOBHKBNLMGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RenderDataHandle, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + LMHKCGHADMM_MPFGFKPEEAC_OFFSET))(this, GLOKBHBFPLB, EOBHKBNLMGJ);
	}
};
