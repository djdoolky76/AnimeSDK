#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManagerCore; }

#define B99DC4466E35DB31_A021D8BAF6C1BDF6_OFFSET UNITYSDK_OFFSET(0xBD9EE30)
#define B99DC4466E35DB31_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xBD9F4E0)
#define B99DC4466E35DB31_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xBD9F930)
#define B99DC4466E35DB31_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xBD9F6A0)
#define B99DC4466E35DB31_ECE4E00F4CA9E335_OFFSET UNITYSDK_OFFSET(0xBD9F0E0)
#define B99DC4466E35DB31_F18425581E6E5D46_1_OFFSET UNITYSDK_OFFSET(0xBD9F7A0)
#define B99DC4466E35DB31_F18425581E6E5D46_OFFSET UNITYSDK_OFFSET(0xBD9F2C0)
#define B99DC4466E35DB31_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xBD9F5F0)
#define B99DC4466E35DB31_FC788E8F12056FDD_OFFSET UNITYSDK_OFFSET(0xBD9F790)
#define B99DC4466E35DB31_FD4D96739E1EEB3D_OFFSET UNITYSDK_OFFSET(0xBD9F010)
#define B99DC4466E35DB31__CTOR_OFFSET UNITYSDK_OFFSET(0xBD9F890)

inline static constexpr unsigned int B99DC4466E35DB31_TypeDefinitionIndex = 10771;

struct alignas(8) B99DC4466E35DB31
{
	::miHoYo::HYG::Entities::EntityManagerCore* EC13431CFFFAE8BC; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt64>* A24E70D243ECB0AC; // 0x18
	::System::Object* B9BDDBFA162521BF; // 0x20
	::System::Byte _padding0[0x10];
	::miHoYo::HYG::Entities::Entity F5495E6E630B5DD3; // 0x38
	::System::Boolean A7152803A1C483CC; // 0x48

	::System::Void _ctor(::miHoYo::HYG::Entities::EntityManagerCore* E2A7541B53137C75, ::System::UInt32 FB421A126CA35979, ::System::Boolean B74E5549662519DA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + B99DC4466E35DB31__CTOR_OFFSET))(this, E2A7541B53137C75, FB421A126CA35979, B74E5549662519DA);
	}

	::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Entities::Entity>* A021D8BAF6C1BDF6()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B99DC4466E35DB31_A021D8BAF6C1BDF6_OFFSET))(this);
	}

	::System::Collections::IEnumerator* ECE4E00F4CA9E335()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + B99DC4466E35DB31_ECE4E00F4CA9E335_OFFSET))(this);
	}

	::System::Void F18425581E6E5D46(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + B99DC4466E35DB31_F18425581E6E5D46_OFFSET))(this, E85F03E480533AF4);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B99DC4466E35DB31_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity FC788E8F12056FDD()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B99DC4466E35DB31_FC788E8F12056FDD_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B99DC4466E35DB31_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F18425581E6E5D46_1()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B99DC4466E35DB31_F18425581E6E5D46_1_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B99DC4466E35DB31_F1B304E66804104C_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B99DC4466E35DB31_B7756E220A545CE7_OFFSET))(this);
	}

	/*
	::B99DC4466E35DB31 FD4D96739E1EEB3D()
	{
		return ((::B99DC4466E35DB31(*)(::PVOID))((::PBYTE)hIl2Cpp + B99DC4466E35DB31_FD4D96739E1EEB3D_OFFSET))(this);
	}
	*/
};
