#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

class IMCODBPPOJK_IPOEMHMLBPP;
class LDGLJJOOOKJ;
namespace MoleMole { class TextureSheetAnimCurveParam; }

#define IMCODBPPOJK_IPAMGNOLJMN_OIOHHMIBNFJ_OFFSET UNITYSDK_OFFSET(0x1623A390)
#define IMCODBPPOJK_IPAMGNOLJMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1623A380)

inline static constexpr unsigned int IMCODBPPOJK_IPAMGNOLJMN_TypeDefinitionIndex = 52672;

class IMCODBPPOJK_IPAMGNOLJMN : public ::System::Object
{
public:
	::MoleMole::TextureSheetAnimCurveParam* PHNNDKCDBCE; // 0x10
	::MoleMole::TextureSheetAnimCurveParam* OAAJMBBCLLL; // 0x18
	::IMCODBPPOJK_IPOEMHMLBPP* LDGNLJEMLJP; // 0x20
	::System::Int32 CMIJMKICOHN; // 0x28
	::UnityEngine::Vector4 FNDLLBJKNOI; // 0x2C
	::System::Int32 BJLEIKPBDEG; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCODBPPOJK_IPAMGNOLJMN__CTOR_OFFSET))(this);
	}

	::System::Void OIOHHMIBNFJ(::LDGLJJOOOKJ* IDFJIJJGMLO, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::LDGLJJOOOKJ*, ::System::Int32))((::PBYTE)hIl2Cpp + IMCODBPPOJK_IPAMGNOLJMN_OIOHHMIBNFJ_OFFSET))(this, IDFJIJJGMLO, BIOCAHKFBAA);
	}
};
