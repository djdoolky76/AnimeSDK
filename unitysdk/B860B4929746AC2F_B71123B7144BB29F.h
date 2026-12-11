#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B860B4929746AC2F;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GoodsItemData; }

#define B860B4929746AC2F_B71123B7144BB29F_E7CB5F014DD1BDCD_OFFSET UNITYSDK_OFFSET(0xD4C2F60)
#define B860B4929746AC2F_B71123B7144BB29F__CTOR_OFFSET UNITYSDK_OFFSET(0xD4BD050)

inline static constexpr unsigned int B860B4929746AC2F_B71123B7144BB29F_TypeDefinitionIndex = 18743;

class B860B4929746AC2F_B71123B7144BB29F : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* A645D600EC35B1B2; // 0x10
	::B860B4929746AC2F* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B71123B7144BB29F__CTOR_OFFSET))(this);
	}

	::System::Void E7CB5F014DD1BDCD(::System::Boolean B43ACA30C7AD4716, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_B71123B7144BB29F_E7CB5F014DD1BDCD_OFFSET))(this, B43ACA30C7AD4716, FFBE49A82BA1ACC4);
	}
};
