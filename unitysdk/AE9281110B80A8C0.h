#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG::Entities { class TagArchetypeQuery; }

#define AE9281110B80A8C0_A021D8BAF6C1BDF6_OFFSET UNITYSDK_OFFSET(0xCE3E5D0)
#define AE9281110B80A8C0_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xCE3E360)
#define AE9281110B80A8C0_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xCE3E6C0)
#define AE9281110B80A8C0_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xCE3E830)
#define AE9281110B80A8C0_ECE4E00F4CA9E335_OFFSET UNITYSDK_OFFSET(0xCE3E990)
#define AE9281110B80A8C0_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xCE3E8F0)
#define AE9281110B80A8C0_FC788E8F12056FDD_OFFSET UNITYSDK_OFFSET(0xCE3E590)
#define AE9281110B80A8C0_FD4D96739E1EEB3D_OFFSET UNITYSDK_OFFSET(0xCE3E770)
#define AE9281110B80A8C0__CTOR_OFFSET UNITYSDK_OFFSET(0xCE3E5A0)

inline static constexpr unsigned int AE9281110B80A8C0_TypeDefinitionIndex = 16470;

struct alignas(8) AE9281110B80A8C0
{
	::miHoYo::HYG::Entities::TagArchetypeQuery* FA8C6AB4DB7763BD; // 0x10
	::System::Int32 B803B8CA4205F7F5; // 0x18
	::System::Int32 A3FEDA24FF9D0702; // 0x1C
	::miHoYo::HYG::Entities::Entity F5495E6E630B5DD3; // 0x20
	::System::UInt64 BBB815302CBCC412; // 0x30

	::System::Void _ctor(::miHoYo::HYG::Entities::TagArchetypeQuery* B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TagArchetypeQuery*))((::PBYTE)hIl2Cpp + AE9281110B80A8C0__CTOR_OFFSET))(this, B8F6AA2B7F58BE14);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AE9281110B80A8C0_A5513C38E79C17FF_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity FC788E8F12056FDD()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + AE9281110B80A8C0_FC788E8F12056FDD_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Entities::Entity>* A021D8BAF6C1BDF6()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE9281110B80A8C0_A021D8BAF6C1BDF6_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE9281110B80A8C0_B7756E220A545CE7_OFFSET))(this);
	}

	/*
	::AE9281110B80A8C0 FD4D96739E1EEB3D()
	{
		return ((::AE9281110B80A8C0(*)(::PVOID))((::PBYTE)hIl2Cpp + AE9281110B80A8C0_FD4D96739E1EEB3D_OFFSET))(this);
	}
	*/

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE9281110B80A8C0_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE9281110B80A8C0_F1B304E66804104C_OFFSET))(this);
	}

	::System::Collections::IEnumerator* ECE4E00F4CA9E335()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE9281110B80A8C0_ECE4E00F4CA9E335_OFFSET))(this);
	}
};
