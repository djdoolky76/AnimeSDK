#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B860B4929746AC2F;
namespace Proto { class AuthkeyRsp; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG { class GoodsItemData; }

#define B860B4929746AC2F_E70FFD0BDA9CEE21_BEAA0D219B5972EC_OFFSET UNITYSDK_OFFSET(0xD4C2E20)
#define B860B4929746AC2F_E70FFD0BDA9CEE21_F7D91042B64692A6_OFFSET UNITYSDK_OFFSET(0xD4C2C30)
#define B860B4929746AC2F_E70FFD0BDA9CEE21__CTOR_OFFSET UNITYSDK_OFFSET(0xD4BFA10)

inline static constexpr unsigned int B860B4929746AC2F_E70FFD0BDA9CEE21_TypeDefinitionIndex = 18740;

class B860B4929746AC2F_E70FFD0BDA9CEE21 : public ::System::Object
{
public:
	::System::String* B1CAC5B65B1ADC82; // 0x10
	::B860B4929746AC2F* BC616BB28EA26010; // 0x18
	::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB; // 0x20
	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* A49EC79081DF560B; // 0x28
	::System::Action_1<::System::String*>* FAFC3BDBE8F7FC79; // 0x30
	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* F3203DDF7BF49F51; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E70FFD0BDA9CEE21__CTOR_OFFSET))(this);
	}

	::System::Void F7D91042B64692A6(::Proto::AuthkeyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E70FFD0BDA9CEE21_F7D91042B64692A6_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void BEAA0D219B5972EC(::System::String* A936280392CF0003)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E70FFD0BDA9CEE21_BEAA0D219B5972EC_OFFSET))(this, A936280392CF0003);
	}
};
