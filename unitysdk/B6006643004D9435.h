#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace DG::Tweening { class Tween; }
namespace System { class String; }

#define B6006643004D9435_E6915BAEEB7E8A1D_OFFSET UNITYSDK_OFFSET(0xC7D6110)
#define B6006643004D9435_E8A74B42BCA8AE6C_OFFSET UNITYSDK_OFFSET(0xC7D6250)
#define B6006643004D9435_EE2E116CABD7747F_OFFSET UNITYSDK_OFFSET(0xC7D5F70)
#define B6006643004D9435__CTOR_OFFSET UNITYSDK_OFFSET(0xC7D64C0)

inline static constexpr unsigned int B6006643004D9435_TypeDefinitionIndex = 14314;

class B6006643004D9435 : public ::System::Object
{
public:
	::System::String* F3750C4E81B54C2E; // 0x10
	::DG::Tweening::Tween* EB0F428F7A46D4B5; // 0x18
	::DG::Tweening::Tween* E8293302698402F5; // 0x20
	::miHoYo::HYG::VFXHandle B15E1C90B1C56CBD; // 0x28
	::System::UInt64 FACD45542242DFC4; // 0x38
	::UnityEngine::Vector3 BE6B880A8A179B1B; // 0x40
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x4C
	::System::Boolean ED6A1A4964980122; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6006643004D9435__CTOR_OFFSET))(this);
	}

	::System::Void EE2E116CABD7747F(::System::String* B43F83D59B6D99C8)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B6006643004D9435_EE2E116CABD7747F_OFFSET))(this, B43F83D59B6D99C8);
	}

	::System::Void E6915BAEEB7E8A1D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6006643004D9435_E6915BAEEB7E8A1D_OFFSET))(this);
	}

	::System::Void E8A74B42BCA8AE6C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6006643004D9435_E8A74B42BCA8AE6C_OFFSET))(this);
	}
};
