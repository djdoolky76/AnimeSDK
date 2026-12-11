#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class AnimationAssetWrapper; }

#define AFC4AD8610F2DB4A_A1CD2236242908A5_OFFSET UNITYSDK_OFFSET(0xA9BB7C0)
#define AFC4AD8610F2DB4A_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0xA9BB310)
#define AFC4AD8610F2DB4A_B34427BDB5A601D8_OFFSET UNITYSDK_OFFSET(0xA9BAEA0)
#define AFC4AD8610F2DB4A_E2A0F7F41BF47346_OFFSET UNITYSDK_OFFSET(0xA9BAFA0)
#define AFC4AD8610F2DB4A_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0xA9BB550)
#define AFC4AD8610F2DB4A_F81AF01D0DB53310_OFFSET UNITYSDK_OFFSET(0xA9BB150)
#define AFC4AD8610F2DB4A_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA9BB570)
#define AFC4AD8610F2DB4A__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BB4A0)

inline static constexpr unsigned int AFC4AD8610F2DB4A_TypeDefinitionIndex = 436;

class AFC4AD8610F2DB4A : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::DOAnimation::AnimationAssetWrapper*>* F336FB637EB8D1C6; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* B27980682476902D; // 0x18
	::System::Int32 AD1479C5FD523A5C; // 0x20

	::System::Void _ctor(::System::Int32 E378EB2544FE3D38)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFC4AD8610F2DB4A__CTOR_OFFSET))(this, E378EB2544FE3D38);
	}

	::System::Boolean B34427BDB5A601D8(::System::Int32 A4976DFCF4542F84, ::miHoYo::HYG::DOAnimation::AnimationAssetWrapper*& BFC363F784239FB2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DOAnimation::AnimationAssetWrapper*&))((::PBYTE)hIl2Cpp + AFC4AD8610F2DB4A_B34427BDB5A601D8_OFFSET))(this, A4976DFCF4542F84, BFC363F784239FB2);
	}

	::System::Void F81AF01D0DB53310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFC4AD8610F2DB4A_F81AF01D0DB53310_OFFSET))(this);
	}

	::System::Boolean A63EBBE2AF894E37(::System::Int32 A4976DFCF4542F84, ::System::Boolean B56E2ED8E42C6B0E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AFC4AD8610F2DB4A_A63EBBE2AF894E37_OFFSET))(this, A4976DFCF4542F84, B56E2ED8E42C6B0E);
	}

	::System::Void E2A0F7F41BF47346(::System::Int32 A4976DFCF4542F84)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFC4AD8610F2DB4A_E2A0F7F41BF47346_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFC4AD8610F2DB4A_E4389C1B3053126D_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFC4AD8610F2DB4A_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void A1CD2236242908A5(::System::Int32 A4976DFCF4542F84, ::miHoYo::HYG::DOAnimation::AnimationAssetWrapper* BFC363F784239FB2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DOAnimation::AnimationAssetWrapper*))((::PBYTE)hIl2Cpp + AFC4AD8610F2DB4A_A1CD2236242908A5_OFFSET))(this, A4976DFCF4542F84, BFC363F784239FB2);
	}
};
