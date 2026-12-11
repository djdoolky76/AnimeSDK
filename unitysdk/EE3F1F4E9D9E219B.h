#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/miHoYo/HYG/MtrTriggerScene.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EE3F1F4E9D9E219B_BFE0AE20422FDA08_OFFSET UNITYSDK_OFFSET(0xABE6DC0)
#define EE3F1F4E9D9E219B_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xABE7B30)
#define EE3F1F4E9D9E219B_ECC157ABD0C61C82_OFFSET UNITYSDK_OFFSET(0xABE78C0)
#define EE3F1F4E9D9E219B_ED0AE48B6B52611A_OFFSET UNITYSDK_OFFSET(0xABE74E0)
#define EE3F1F4E9D9E219B_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xABE6D20)
#define EE3F1F4E9D9E219B_FC7A2F53B4F577EB_OFFSET UNITYSDK_OFFSET(0xABE71D0)
#define EE3F1F4E9D9E219B__CTOR_OFFSET UNITYSDK_OFFSET(0xABE7410)

inline static constexpr unsigned int EE3F1F4E9D9E219B_TypeDefinitionIndex = 4488;

class EE3F1F4E9D9E219B : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Collections::Generic::HashSet_1<::System::String*>* B3D29A1B33983FEE; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* A9FD6F0A6B053FD7; // 0x20
	::System::Object* EEC561FE828A6642; // 0x28
	::System::Boolean B4F17D4A11298F15; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 AC48602FC1D2E164; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3F1F4E9D9E219B__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3F1F4E9D9E219B_F86C5D467503C278_OFFSET))(this);
	}

	::System::Int32 BFE0AE20422FDA08(::System::String* E06E84F4F9521949, ::miHoYo::HYG::MtrTriggerScene E15E6FFE3340D730)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::miHoYo::HYG::MtrTriggerScene))((::PBYTE)hIl2Cpp + EE3F1F4E9D9E219B_BFE0AE20422FDA08_OFFSET))(this, E06E84F4F9521949, E15E6FFE3340D730);
	}

	static ::System::String* FC7A2F53B4F577EB(::System::String* E06E84F4F9521949)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + EE3F1F4E9D9E219B_FC7A2F53B4F577EB_OFFSET))(E06E84F4F9521949);
	}

	::System::Void ED0AE48B6B52611A(::System::Int32 E4E28AFF57F21B8A, ::System::String* E5B19275E15F96DA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + EE3F1F4E9D9E219B_ED0AE48B6B52611A_OFFSET))(this, E4E28AFF57F21B8A, E5B19275E15F96DA);
	}

	::System::Void ECC157ABD0C61C82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3F1F4E9D9E219B_ECC157ABD0C61C82_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3F1F4E9D9E219B_E01ABC239F0E88C1_OFFSET))(this);
	}
};
