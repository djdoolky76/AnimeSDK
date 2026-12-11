#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A3BAB837093FF47F.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class AudioRoomColliderTracker; }

#define B1305F0336A032DA_A9F135604AF81827_OFFSET UNITYSDK_OFFSET(0xBD8E350)
#define B1305F0336A032DA_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xBD8D100)
#define B1305F0336A032DA_B18F3EB9ED394479_OFFSET UNITYSDK_OFFSET(0xBD8E3F0)
#define B1305F0336A032DA_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xBD8E620)
#define B1305F0336A032DA_B530CDBD6D862FAE_OFFSET UNITYSDK_OFFSET(0xBD8C3F0)
#define B1305F0336A032DA_B7355FBADDF2BD2C_OFFSET UNITYSDK_OFFSET(0xBD8D650)
#define B1305F0336A032DA_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0xBD8E610)
#define B1305F0336A032DA_BCC61A6DA0DFD382_OFFSET UNITYSDK_OFFSET(0xBD8CAD0)
#define B1305F0336A032DA_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xBD8DBB0)
#define B1305F0336A032DA_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBD8D9C0)
#define B1305F0336A032DA_E8F0D527449D093B_OFFSET UNITYSDK_OFFSET(0xBD8DCC0)
#define B1305F0336A032DA_E97D679A779DD867_OFFSET UNITYSDK_OFFSET(0xBD8D450)
#define B1305F0336A032DA_F61F176F0FCF8171_OFFSET UNITYSDK_OFFSET(0xBD8E4A0)
#define B1305F0336A032DA_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xBD8E160)
#define B1305F0336A032DA_FAE42538018005D6_OFFSET UNITYSDK_OFFSET(0xBD8D6F0)
#define B1305F0336A032DA_FFCB67F939E439A9_OFFSET UNITYSDK_OFFSET(0xBD8CE20)
#define B1305F0336A032DA__CTOR_OFFSET UNITYSDK_OFFSET(0xBD8D560)

inline static constexpr unsigned int B1305F0336A032DA_TypeDefinitionIndex = 10737;

class B1305F0336A032DA : public ::A3BAB837093FF47F
{
public:
	static ::B1305F0336A032DA** StaticGet_F8485DE5DDA91C0A()
	{
		return (::B1305F0336A032DA**)Il2CppClass::FromTypeDefinitionIndex(B1305F0336A032DA_TypeDefinitionIndex)->GetStaticField(0xD188, 2);
	}
	::UnityEngine::Collider* AA0F95CB9FB599D9; // 0x28
	::UnityEngine::Collider* B5B4FF1D1A325147; // 0x30
	::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::AudioRoomColliderTracker*>* F6FAC0B570BC3213; // 0x38
	::System::Single BFEBFA1027710F39; // 0x40
	::System::Single E56CFC5C26261CD8; // 0x44
	::System::Boolean FAC87C2639266442; // 0x48
	::System::Boolean B65DC9CFFA449AEE; // 0x49
	::System::Byte _padding0[0x2];
	::System::Single B306A070820C5E01; // 0x4C
	::miHoYo::HYG::Entities::Entity A9177DDF8C3E0C7A; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA__CTOR_OFFSET))(this);
	}

	::System::Void B530CDBD6D862FAE(::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B1305F0336A032DA_B530CDBD6D862FAE_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void BCC61A6DA0DFD382(::miHoYo::HYG::Audio::AudioRoomColliderTracker* FBD8C5597E232404)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioRoomColliderTracker*))((::PBYTE)hIl2Cpp + B1305F0336A032DA_BCC61A6DA0DFD382_OFFSET))(this, FBD8C5597E232404);
	}

	::System::Boolean AAF6F7449369C67D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_AAF6F7449369C67D_OFFSET))(this);
	}

	::System::Void E97D679A779DD867(::UnityEngine::Collider* BE7D901A7966487C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + B1305F0336A032DA_E97D679A779DD867_OFFSET))(this, BE7D901A7966487C);
	}

	::System::Void B7355FBADDF2BD2C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_B7355FBADDF2BD2C_OFFSET))(this);
	}

	::System::Void FFCB67F939E439A9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_FFCB67F939E439A9_OFFSET))(this);
	}

	::UnityEngine::Vector3 FAE42538018005D6(::UnityEngine::Vector3 AA4685498C1C1829, ::UnityEngine::Vector3 AE930D0E29AC9A4E)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B1305F0336A032DA_FAE42538018005D6_OFFSET))(this, AA4685498C1C1829, AE930D0E29AC9A4E);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_E01ABC239F0E88C1_OFFSET))(this);
	}

	::UnityEngine::Vector3 E8F0D527449D093B(::UnityEngine::Vector3 AA4685498C1C1829, ::UnityEngine::Vector3 AE930D0E29AC9A4E)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B1305F0336A032DA_E8F0D527449D093B_OFFSET))(this, AA4685498C1C1829, AE930D0E29AC9A4E);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_F86C5D467503C278_OFFSET))(this);
	}

	::System::Boolean A9F135604AF81827()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_A9F135604AF81827_OFFSET))(this);
	}

	::System::Boolean B18F3EB9ED394479()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_B18F3EB9ED394479_OFFSET))(this);
	}

	::System::Void F61F176F0FCF8171(::miHoYo::HYG::Audio::AudioRoomColliderTracker* FBD8C5597E232404)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioRoomColliderTracker*))((::PBYTE)hIl2Cpp + B1305F0336A032DA_F61F176F0FCF8171_OFFSET))(this, FBD8C5597E232404);
	}

	::System::Void BADDD21668EA8F40()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_BADDD21668EA8F40_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
