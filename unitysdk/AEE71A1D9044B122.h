#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define AEE71A1D9044B122_B23B501EF491D422_OFFSET UNITYSDK_OFFSET(0x648ED10)
#define AEE71A1D9044B122_B41EAAF370F46B8F_OFFSET UNITYSDK_OFFSET(0x648EE50)
#define AEE71A1D9044B122_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x648EDA0)
#define AEE71A1D9044B122_EB5963064246B577_OFFSET UNITYSDK_OFFSET(0x648EC70)
#define AEE71A1D9044B122_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0x648E8F0)
#define AEE71A1D9044B122_FFBA393EC729984F_OFFSET UNITYSDK_OFFSET(0x648EE40)
#define AEE71A1D9044B122__CTOR_OFFSET UNITYSDK_OFFSET(0x648EEF0)

inline static constexpr unsigned int AEE71A1D9044B122_TypeDefinitionIndex = 29710;

class AEE71A1D9044B122 : public ::System::Object
{
public:
	::UnityEngine::Object* FBC9725325C73530; // 0x10
	::System::Int32 FB144D330BD4DC4E; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 F94C80BACEFB96E4; // 0x20

	::System::Void _ctor(::UnityEngine::Object* F01894C7D94557FD, ::System::UInt64 A558629AC86B2EC8)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::System::UInt64))((::PBYTE)hIl2Cpp + AEE71A1D9044B122__CTOR_OFFSET))(this, F01894C7D94557FD, A558629AC86B2EC8);
	}

	::UnityEngine::GameObject* EF43DFECE0B601F4(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::UInt32& E60C781D5FF2FD9B)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::Transform*, ::System::UInt32&))((::PBYTE)hIl2Cpp + AEE71A1D9044B122_EF43DFECE0B601F4_OFFSET))(this, EF161BAA3C9EB0E2, E60C781D5FF2FD9B);
	}

	::System::Void EB5963064246B577()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEE71A1D9044B122_EB5963064246B577_OFFSET))(this);
	}

	::System::Type* B23B501EF491D422()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEE71A1D9044B122_B23B501EF491D422_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEE71A1D9044B122_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Int32 FFBA393EC729984F()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEE71A1D9044B122_FFBA393EC729984F_OFFSET))(this);
	}

	::UnityEngine::Object* B41EAAF370F46B8F()
	{
		return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEE71A1D9044B122_B41EAAF370F46B8F_OFFSET))(this);
	}
};
