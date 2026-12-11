#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAConfigTagOrder.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAG_COMPARETO_OFFSET UNITYSDK_OFFSET(0x85A6900)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85A67D0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x85A6AC0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x85A68F0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x85A68E0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x85A6B60)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAConfigTag_TypeDefinitionIndex = 91;

	class DOAConfigTag : public ::System::Object
	{
	public:
		::System::String* tagVal; // 0x10
		::miHoYo::HYG::DOAnimation::DOAConfigTagOrder order; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* F67907ACECA06D4E, ::miHoYo::HYG::DOAnimation::DOAConfigTagOrder F3A315BC2F943823)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::DOAnimation::DOAConfigTagOrder))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAG__CTOR_1_OFFSET))(this, F67907ACECA06D4E, F3A315BC2F943823);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 CompareTo(::miHoYo::HYG::DOAnimation::DOAConfigTag* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAConfigTag*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAG_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAG_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
