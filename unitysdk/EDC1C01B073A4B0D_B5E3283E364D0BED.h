#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class Stopwatch; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define EDC1C01B073A4B0D_B5E3283E364D0BED_A257C0F759C37E87_OFFSET UNITYSDK_OFFSET(0xCA93AF0)
#define EDC1C01B073A4B0D_B5E3283E364D0BED_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xCA92280)
#define EDC1C01B073A4B0D_B5E3283E364D0BED_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xCA92250)
#define EDC1C01B073A4B0D_B5E3283E364D0BED_AC748AFF81D3D8D0_OFFSET UNITYSDK_OFFSET(0xCA93B00)
#define EDC1C01B073A4B0D_B5E3283E364D0BED_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xCA93B50)
#define EDC1C01B073A4B0D_B5E3283E364D0BED_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xCA93B20)
#define EDC1C01B073A4B0D_B5E3283E364D0BED_EEB88BFC87B3797A_OFFSET UNITYSDK_OFFSET(0xCA93B10)
#define EDC1C01B073A4B0D_B5E3283E364D0BED__CTOR_OFFSET UNITYSDK_OFFSET(0xCA888E0)

inline static constexpr unsigned int EDC1C01B073A4B0D_B5E3283E364D0BED_TypeDefinitionIndex = 1568;

class EDC1C01B073A4B0D_B5E3283E364D0BED : public ::System::Object
{
public:
	::System::Object* B1DF8852A93A5045; // 0x10
	::System::Byte _padding0[0x18];
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* F3D5BAAFB3F34D5D; // 0x30
	::System::Diagnostics::Stopwatch* EB029B16D5E7D396; // 0x38
	::System::Object* AC3EC705822FB9AD; // 0x40
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F87D3C91884EED7B; // 0x48
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* E1FFFBF9529A63C5; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* A86DEBB53351F0AE; // 0x58
	::miHoYo::HYG::Tile::TGridCtrl* BB639F2D0E06BF35; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* A5C8A57F936413B4; // 0x68
	::System::Collections::Generic::List_1<::System::UInt32>* BF73E4E254704023; // 0x70
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* EE0C289BFC265F31; // 0x78
	::System::Collections::Generic::List_1<::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::System::Int32>>* E5AF7042889D31A9; // 0x80
	::System::Collections::Generic::HashSet_1<::System::UInt32>* E30175945A5510EB; // 0x88
	::System::Int32 AA21C461D00634C3; // 0x90
	::System::UInt32 F30B8FF473685639; // 0x94
	::System::Int32 EA73097DFCAFF61A; // 0x98
	::System::UInt32 F230798DC3E1BFAF; // 0x9C
	::System::Int32 E4D79C9F8DCE8F33; // 0xA0
	::System::Int32 B88B13BDFFDDA3B2; // 0xA4
	::System::Int32 B3DBF4DFA0587FB4; // 0xA8

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_B5E3283E364D0BED__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void AB9F6505FD7CB752()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_B5E3283E364D0BED_AB9F6505FD7CB752_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_B5E3283E364D0BED_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void A257C0F759C37E87()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_B5E3283E364D0BED_A257C0F759C37E87_OFFSET))(this);
	}

	::System::Void AC748AFF81D3D8D0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_B5E3283E364D0BED_AC748AFF81D3D8D0_OFFSET))(this);
	}

	::System::Object* EEB88BFC87B3797A()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_B5E3283E364D0BED_EEB88BFC87B3797A_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_B5E3283E364D0BED_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDC1C01B073A4B0D_B5E3283E364D0BED_B7756E220A545CE7_OFFSET))(this);
	}
};
