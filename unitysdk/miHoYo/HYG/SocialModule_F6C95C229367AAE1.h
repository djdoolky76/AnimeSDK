#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class FriendTipsInfoBase; }

#define MIHOYO_HYG_SOCIALMODULE_F6C95C229367AAE1_A82449746185707F_OFFSET UNITYSDK_OFFSET(0xAE9A400)
#define MIHOYO_HYG_SOCIALMODULE_F6C95C229367AAE1__CTOR_OFFSET UNITYSDK_OFFSET(0xAE968C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_F6C95C229367AAE1_TypeDefinitionIndex = 5531;

	class SocialModule_F6C95C229367AAE1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* B0EF5BCA41504674; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_F6C95C229367AAE1__CTOR_OFFSET))(this);
		}

		::System::Boolean A82449746185707F(::miHoYo::HYG::FriendTipsInfoBase* B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::FriendTipsInfoBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_F6C95C229367AAE1_A82449746185707F_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
