#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::SceneChange { class SceneChangeData; }

#define B36CC2B3A4DC32F0_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0xCF7B8E0)
#define B36CC2B3A4DC32F0_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0xCF7BCE0)
#define B36CC2B3A4DC32F0_F3708DAC0B866F65_OFFSET UNITYSDK_OFFSET(0xCF7B9F0)
#define B36CC2B3A4DC32F0_F7ED3C8C18B88BEE_OFFSET UNITYSDK_OFFSET(0xCF7B7C0)
#define B36CC2B3A4DC32F0__CTOR_OFFSET UNITYSDK_OFFSET(0xCF7BD00)

inline static constexpr unsigned int B36CC2B3A4DC32F0_TypeDefinitionIndex = 16971;

class B36CC2B3A4DC32F0 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::SceneChange::SceneChangeData*>* F451B326015B6AEE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B36CC2B3A4DC32F0__CTOR_OFFSET))(this);
	}

	::System::Object* F7ED3C8C18B88BEE()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B36CC2B3A4DC32F0_F7ED3C8C18B88BEE_OFFSET))(this);
	}

	::miHoYo::HYG::SceneChange::SceneChangeData* E2B444C7D1A6EE67(::System::UInt32 F91819856C862CCF)
	{
		return ((::miHoYo::HYG::SceneChange::SceneChangeData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B36CC2B3A4DC32F0_E2B444C7D1A6EE67_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void F3708DAC0B866F65(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::SceneChange::SceneChangeData*>* E65F6A9A75329EE3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::SceneChange::SceneChangeData*>*))((::PBYTE)hIl2Cpp + B36CC2B3A4DC32F0_F3708DAC0B866F65_OFFSET))(this, E65F6A9A75329EE3);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B36CC2B3A4DC32F0_E4389C1B3053126D_OFFSET))(this);
	}
};
