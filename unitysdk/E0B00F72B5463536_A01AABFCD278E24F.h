#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcMoveVariant.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define E0B00F72B5463536_A01AABFCD278E24F_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x6C6ECA0)
#define E0B00F72B5463536_A01AABFCD278E24F_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0x6C6EC90)
#define E0B00F72B5463536_A01AABFCD278E24F_AC7157F7477A7293_OFFSET UNITYSDK_OFFSET(0x6C6ED40)
#define E0B00F72B5463536_A01AABFCD278E24F_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0x6C6ECF0)
#define E0B00F72B5463536_A01AABFCD278E24F_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0x6C6ECC0)
#define E0B00F72B5463536_A01AABFCD278E24F_ECE4E00F4CA9E335_OFFSET UNITYSDK_OFFSET(0x6C6EDB0)
#define E0B00F72B5463536_A01AABFCD278E24F_FBF1F1A35DBF8C5E_OFFSET UNITYSDK_OFFSET(0x6C6ECB0)
#define E0B00F72B5463536_A01AABFCD278E24F__CTOR_OFFSET UNITYSDK_OFFSET(0x6C6EB30)

inline static constexpr unsigned int E0B00F72B5463536_A01AABFCD278E24F_TypeDefinitionIndex = 33980;

class E0B00F72B5463536_A01AABFCD278E24F : public ::System::Object
{
public:
	::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::NpcMoveVariant> AC3EC705822FB9AD; // 0x10
	::System::Int32 F3C4B6EF905370F5; // 0x18
	::System::Int32 E4D79C9F8DCE8F33; // 0x1C

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E0B00F72B5463536_A01AABFCD278E24F__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void AB9F6505FD7CB752()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0B00F72B5463536_A01AABFCD278E24F_AB9F6505FD7CB752_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E0B00F72B5463536_A01AABFCD278E24F_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::NpcMoveVariant> FBF1F1A35DBF8C5E()
	{
		return ((::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::NpcMoveVariant>(*)(::PVOID))((::PBYTE)hIl2Cpp + E0B00F72B5463536_A01AABFCD278E24F_FBF1F1A35DBF8C5E_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0B00F72B5463536_A01AABFCD278E24F_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + E0B00F72B5463536_A01AABFCD278E24F_B7756E220A545CE7_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::NpcMoveVariant>>* AC7157F7477A7293()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::miHoYo::HYG::NpcMoveVariant>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E0B00F72B5463536_A01AABFCD278E24F_AC7157F7477A7293_OFFSET))(this);
	}

	::System::Collections::IEnumerator* ECE4E00F4CA9E335()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + E0B00F72B5463536_A01AABFCD278E24F_ECE4E00F4CA9E335_OFFSET))(this);
	}
};
