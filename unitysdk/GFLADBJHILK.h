#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class BFBDGGBNINK;
class HCIELBPBFAP;
class LMHKCGHADMM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GFLADBJHILK_DFKCHEIKCLF_1_OFFSET UNITYSDK_OFFSET(0x151E88E0)
#define GFLADBJHILK_DFKCHEIKCLF_OFFSET UNITYSDK_OFFSET(0x151E87E0)
#define GFLADBJHILK_DJLIBNKECEK_OFFSET UNITYSDK_OFFSET(0x151E89C0)
#define GFLADBJHILK_KMOJKDKHDMI_OFFSET UNITYSDK_OFFSET(0x151E8AE0)

inline static constexpr unsigned int GFLADBJHILK_TypeDefinitionIndex = 65904;

class GFLADBJHILK : public ::System::Object
{
public:
	static ::MoleMole::HollowChessboard::RenderDataHandle DFKCHEIKCLF(::LMHKCGHADMM* ADCKJPDPBIG, ::MoleMole::HollowChessboard::HollowCell EOBHKBNLMGJ, ::Il2CppArray<::BFBDGGBNINK*>* DAIAFJGBAAI, ::HCIELBPBFAP* KCONNFAIGMI)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::LMHKCGHADMM*, ::MoleMole::HollowChessboard::HollowCell, ::Il2CppArray<::BFBDGGBNINK*>*, ::HCIELBPBFAP*))((::PBYTE)hIl2Cpp + GFLADBJHILK_DFKCHEIKCLF_OFFSET))(ADCKJPDPBIG, EOBHKBNLMGJ, DAIAFJGBAAI, KCONNFAIGMI);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle DFKCHEIKCLF_1(::LMHKCGHADMM* ADCKJPDPBIG, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Collections::Generic::List_1<::BFBDGGBNINK*>* DAIAFJGBAAI)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::LMHKCGHADMM*, ::MoleMole::HollowChessboard::HollowCell, ::System::Collections::Generic::List_1<::BFBDGGBNINK*>*))((::PBYTE)hIl2Cpp + GFLADBJHILK_DFKCHEIKCLF_1_OFFSET))(ADCKJPDPBIG, NFFGCGIEKIO, DAIAFJGBAAI);
	}

	static ::System::Void DJLIBNKECEK(::LMHKCGHADMM* ADCKJPDPBIG, ::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::LMHKCGHADMM*, ::MoleMole::HollowChessboard::RenderDataHandle))((::PBYTE)hIl2Cpp + GFLADBJHILK_DJLIBNKECEK_OFFSET))(ADCKJPDPBIG, GLOKBHBFPLB);
	}

	static ::System::Void KMOJKDKHDMI(::LMHKCGHADMM* ADCKJPDPBIG, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::LMHKCGHADMM*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + GFLADBJHILK_KMOJKDKHDMI_OFFSET))(ADCKJPDPBIG, NFFGCGIEKIO);
	}
};
