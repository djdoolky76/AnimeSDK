#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG::Entities { class EntityManagerCore; }

#define BB136CFEB897889E_A021D8BAF6C1BDF6_OFFSET UNITYSDK_OFFSET(0xC088180)
#define BB136CFEB897889E_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xC087BD0)
#define BB136CFEB897889E_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xC087CE0)
#define BB136CFEB897889E_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xC088360)
#define BB136CFEB897889E_ECE4E00F4CA9E335_OFFSET UNITYSDK_OFFSET(0xC087F90)
#define BB136CFEB897889E_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xC087E60)
#define BB136CFEB897889E_FC788E8F12056FDD_OFFSET UNITYSDK_OFFSET(0xC088170)
#define BB136CFEB897889E_FD4D96739E1EEB3D_OFFSET UNITYSDK_OFFSET(0xC087D90)
#define BB136CFEB897889E__CTOR_OFFSET UNITYSDK_OFFSET(0xC087F00)

inline static constexpr unsigned int BB136CFEB897889E_TypeDefinitionIndex = 11421;

struct alignas(8) BB136CFEB897889E
{
	::miHoYo::HYG::Entities::EntityManagerCore* EC13431CFFFAE8BC; // 0x10
	::System::Object* B9BDDBFA162521BF; // 0x18
	::System::Byte _padding0[0x10];
	::miHoYo::HYG::Entities::Entity F5495E6E630B5DD3; // 0x30
	::System::Boolean A7152803A1C483CC; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Entities::EntityManagerCore* E2A7541B53137C75, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore*, ::System::UInt32))((::PBYTE)hIl2Cpp + BB136CFEB897889E__CTOR_OFFSET))(this, E2A7541B53137C75, A798D77589A1327C);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BB136CFEB897889E_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB136CFEB897889E_B7756E220A545CE7_OFFSET))(this);
	}

	/*
	::BB136CFEB897889E FD4D96739E1EEB3D()
	{
		return ((::BB136CFEB897889E(*)(::PVOID))((::PBYTE)hIl2Cpp + BB136CFEB897889E_FD4D96739E1EEB3D_OFFSET))(this);
	}
	*/

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB136CFEB897889E_F1B304E66804104C_OFFSET))(this);
	}

	::System::Collections::IEnumerator* ECE4E00F4CA9E335()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB136CFEB897889E_ECE4E00F4CA9E335_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity FC788E8F12056FDD()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + BB136CFEB897889E_FC788E8F12056FDD_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Entities::Entity>* A021D8BAF6C1BDF6()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB136CFEB897889E_A021D8BAF6C1BDF6_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB136CFEB897889E_BD5CD81D1E33F13B_OFFSET))(this);
	}
};
