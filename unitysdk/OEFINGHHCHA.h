#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class EEDGMEGNFCG;
class FLIAIFKGEGI;
class GNDAODMALKK;
class LMIEDGKPDOF;

#define OEFINGHHCHA_AOBJGPBOBPL_1_OFFSET UNITYSDK_OFFSET(0x1292C3B0)
#define OEFINGHHCHA_AOBJGPBOBPL_OFFSET UNITYSDK_OFFSET(0x1292C2C0)
#define OEFINGHHCHA_FEJPEPPHIJM_OFFSET UNITYSDK_OFFSET(0x1292C500)

inline static constexpr unsigned int OEFINGHHCHA_TypeDefinitionIndex = 49977;

class OEFINGHHCHA : public ::System::Object
{
public:
	static ::FLIAIFKGEGI* AOBJGPBOBPL(::LMIEDGKPDOF* MDGNKOIMIDJ, ::MoleMole::HollowChessboard::HollowChessboardUID CNPPJGCHNJK)
	{
		return ((::FLIAIFKGEGI*(*)(::LMIEDGKPDOF*, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + OEFINGHHCHA_AOBJGPBOBPL_OFFSET))(MDGNKOIMIDJ, CNPPJGCHNJK);
	}

	static ::FLIAIFKGEGI* AOBJGPBOBPL_1(::EEDGMEGNFCG* MDGNKOIMIDJ, ::MoleMole::HollowChessboard::HollowChessboardUID CNPPJGCHNJK)
	{
		return ((::FLIAIFKGEGI*(*)(::EEDGMEGNFCG*, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + OEFINGHHCHA_AOBJGPBOBPL_1_OFFSET))(MDGNKOIMIDJ, CNPPJGCHNJK);
	}

	static ::GNDAODMALKK* FEJPEPPHIJM(::LMIEDGKPDOF* MDGNKOIMIDJ)
	{
		return ((::GNDAODMALKK*(*)(::LMIEDGKPDOF*))((::PBYTE)hIl2Cpp + OEFINGHHCHA_FEJPEPPHIJM_OFFSET))(MDGNKOIMIDJ);
	}
};
