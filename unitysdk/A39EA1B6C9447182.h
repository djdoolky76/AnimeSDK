#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/A64878635F058D72.h"

class A31361E991C8D372;
class A56DA81467C31124;
class BCDA160A4A9E3F4B;
class E44271B4D77D0250;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define A39EA1B6C9447182_AA70EBC528DBBFD6_OFFSET UNITYSDK_OFFSET(0xC840A40)
#define A39EA1B6C9447182_E18365E843C3D29B_OFFSET UNITYSDK_OFFSET(0xC840940)
#define A39EA1B6C9447182_EA495CBC4A31EE07_OFFSET UNITYSDK_OFFSET(0xC840A70)
#define A39EA1B6C9447182_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xC840A80)
#define A39EA1B6C9447182_F11D5A3CEABDB6A9_OFFSET UNITYSDK_OFFSET(0xC840820)
#define A39EA1B6C9447182_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xC840A60)
#define A39EA1B6C9447182__CTOR_OFFSET UNITYSDK_OFFSET(0xC841060)

inline static constexpr unsigned int A39EA1B6C9447182_TypeDefinitionIndex = 14516;

class A39EA1B6C9447182 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	// static const ::System::String* F634388F02F9FDE9; // 0x0
	::E44271B4D77D0250* F5269CA1199308AF; // 0xA0
	::A31361E991C8D372* BBE642633BCCD547; // 0xA8
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xB0
	::BCDA160A4A9E3F4B* F5DF1973F78A10BC; // 0xB8
	::A56DA81467C31124* AC445CDE0857814D; // 0xC0
	::System::Single AE410AEAAA0C0C28; // 0xC8
	::System::Single FCCDC98BEE63C4A2; // 0xCC
	::miHoYo::HYG::GameplayTags::GameplayTag E4E5B3D388302C87; // 0xD0
	::System::Boolean A4F1F67281D73BED; // 0xD4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A39EA1B6C9447182__CTOR_OFFSET))(this);
	}

	::System::String* F11D5A3CEABDB6A9()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A39EA1B6C9447182_F11D5A3CEABDB6A9_OFFSET))(this);
	}

	::System::Void E18365E843C3D29B(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9, ::A64878635F058D72 EA952454D4C6CBDE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::EntityAuthoring*, ::A64878635F058D72))((::PBYTE)hIl2Cpp + A39EA1B6C9447182_E18365E843C3D29B_OFFSET))(this, A798D77589A1327C, BA09019C228BCFC9, EA952454D4C6CBDE);
	}

	::System::Void AA70EBC528DBBFD6(::System::UInt32 BB578268137759BE, ::miHoYo::HYG::Entities::EntityAuthoring* E69A57FE9294A46A, ::A64878635F058D72 F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::EntityAuthoring*, ::A64878635F058D72))((::PBYTE)hIl2Cpp + A39EA1B6C9447182_AA70EBC528DBBFD6_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A39EA1B6C9447182_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::String* EA495CBC4A31EE07()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A39EA1B6C9447182_EA495CBC4A31EE07_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A39EA1B6C9447182_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
