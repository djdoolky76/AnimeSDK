#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class HLCCKDONKLK;
namespace MoleMole { class UIOverlordFeastDishObjectControlWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HLCCKDONKLK_NHFEACOPJNN_AEPPNFPPGIE_OFFSET UNITYSDK_OFFSET(0x1305D740)
#define HLCCKDONKLK_NHFEACOPJNN_FGCKPMHDPHB_OFFSET UNITYSDK_OFFSET(0x1305D820)
#define HLCCKDONKLK_NHFEACOPJNN_GOBOEPGDFAE_OFFSET UNITYSDK_OFFSET(0x1305D7C0)
#define HLCCKDONKLK_NHFEACOPJNN_PPGPNPLINEC_OFFSET UNITYSDK_OFFSET(0x1305D8F0)
#define HLCCKDONKLK_NHFEACOPJNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1305D730)

inline static constexpr unsigned int HLCCKDONKLK_NHFEACOPJNN_TypeDefinitionIndex = 70341;

class HLCCKDONKLK_NHFEACOPJNN : public ::System::Object
{
public:
	::HLCCKDONKLK* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* BHLDDDEKOBA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NHFEACOPJNN__CTOR_OFFSET))(this);
	}

	::System::Boolean AEPPNFPPGIE(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NHFEACOPJNN_AEPPNFPPGIE_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean GOBOEPGDFAE(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NHFEACOPJNN_GOBOEPGDFAE_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean FGCKPMHDPHB(::MoleMole::UIOverlordFeastDishObjectControlWidgetController* DCFGPKLKLCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIOverlordFeastDishObjectControlWidgetController*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NHFEACOPJNN_FGCKPMHDPHB_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Boolean PPGPNPLINEC(::System::Collections::Generic::KeyValuePair_2<::MoleMole::Vector2Int, ::System::Int32> LDJPOHFEHGB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::MoleMole::Vector2Int, ::System::Int32>))((::PBYTE)hIl2Cpp + HLCCKDONKLK_NHFEACOPJNN_PPGPNPLINEC_OFFSET))(this, LDJPOHFEHGB);
	}
};
