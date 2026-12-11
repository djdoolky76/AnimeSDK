#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E57FC2FA131B2352.h"
#include "unitysdk/F348862B01437127.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define A45380446EF92894_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x8D21140)
#define A45380446EF92894__CTOR_OFFSET UNITYSDK_OFFSET(0x8D21150)

inline static constexpr unsigned int A45380446EF92894_TypeDefinitionIndex = 21027;

class A45380446EF92894 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::String* B5CD7BF223298F59; // 0x10
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::E57FC2FA131B2352>* FA711972DF9AF332; // 0x18
	::System::String* B8A4DF9D44101054; // 0x20
	::System::UInt32 FB281A62D67779BB; // 0x28
	::F348862B01437127 E56702FC226812A8; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A45380446EF92894__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A45380446EF92894_ED3199A04D460530_OFFSET))(this);
	}
};
