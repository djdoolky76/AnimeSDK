#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B860B4929746AC2F;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class GoodsItemData; }

#define B860B4929746AC2F_A25F150E5808CC9C_FC7114559C57BC25_OFFSET UNITYSDK_OFFSET(0xD4C2E80)
#define B860B4929746AC2F_A25F150E5808CC9C__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C0CA0)

inline static constexpr unsigned int B860B4929746AC2F_A25F150E5808CC9C_TypeDefinitionIndex = 18742;

class B860B4929746AC2F_A25F150E5808CC9C : public ::System::Object
{
public:
	::B860B4929746AC2F* BC616BB28EA26010; // 0x10
	::System::String* F07B6055D5A1CF3E; // 0x18
	::System::Action_2<::System::Int32, ::System::String*>* B3D271288425E9AB; // 0x20
	::System::Int32 B8B007D6F7F41854; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A25F150E5808CC9C__CTOR_OFFSET))(this);
	}

	::System::Void FC7114559C57BC25(::System::Boolean B43ACA30C7AD4716, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A25F150E5808CC9C_FC7114559C57BC25_OFFSET))(this, B43ACA30C7AD4716, FFBE49A82BA1ACC4);
	}
};
