#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/PieceColorModifyRequest.h"
#include "unitysdk/OKHINMFHEME.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define EJOCNONAAML_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x17CF7BD0)
#define EJOCNONAAML_EOJPMHOIGEL_OFFSET UNITYSDK_OFFSET(0x17CF7590)
#define EJOCNONAAML_ICJJJIGNFLL_OFFSET UNITYSDK_OFFSET(0x17CF78B0)
#define EJOCNONAAML__CTOR_OFFSET UNITYSDK_OFFSET(0x17CF7530)

inline static constexpr unsigned int EJOCNONAAML_TypeDefinitionIndex = 67775;

class EJOCNONAAML : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::PieceColorModifyRequest PBDKKEODFLN; // 0x10
	::OKHINMFHEME PHPAFEBELHA; // 0x80
	::System::Single FNHPFEPIHAP; // 0x90

	::System::Void _ctor(::MoleMole::HollowChessboard::PieceColorModifyRequest& BKEJKCDFKHE, ::OKHINMFHEME GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::PieceColorModifyRequest&, ::OKHINMFHEME))((::PBYTE)hIl2Cpp + EJOCNONAAML__CTOR_OFFSET))(this, BKEJKCDFKHE, GLOKBHBFPLB);
	}

	::System::Nullable_1<::UnityEngine::Color> EOJPMHOIGEL()
	{
		return ((::System::Nullable_1<::UnityEngine::Color>(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOCNONAAML_EOJPMHOIGEL_OFFSET))(this);
	}

	::System::Nullable_1<::UnityEngine::Vector4> ICJJJIGNFLL()
	{
		return ((::System::Nullable_1<::UnityEngine::Vector4>(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOCNONAAML_ICJJJIGNFLL_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EJOCNONAAML_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};
