#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AddPasserByRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_SOCIALMODULE_F0454E88AF8D05A3_B6594E7F839A715A_OFFSET UNITYSDK_OFFSET(0xAE9A480)
#define MIHOYO_HYG_SOCIALMODULE_F0454E88AF8D05A3__CTOR_OFFSET UNITYSDK_OFFSET(0xAE753D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_F0454E88AF8D05A3_TypeDefinitionIndex = 5532;

	class SocialModule_F0454E88AF8D05A3 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::AddPasserByRsp*>* EC990D453FD826D5; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_F0454E88AF8D05A3__CTOR_OFFSET))(this);
		}

		::System::Void B6594E7F839A715A(::Proto::AddPasserByRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserByRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_F0454E88AF8D05A3_B6594E7F839A715A_OFFSET))(this, B211F7802949BF11);
		}
	};
}
