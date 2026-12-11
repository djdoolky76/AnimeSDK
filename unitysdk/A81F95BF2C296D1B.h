#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define A81F95BF2C296D1B_AE1772A2DEC3EBDF_OFFSET UNITYSDK_OFFSET(0xC6CB3D0)
#define A81F95BF2C296D1B_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC6CBB60)
#define A81F95BF2C296D1B_EF1D02FD26EECE68_OFFSET UNITYSDK_OFFSET(0xC6CB720)
#define A81F95BF2C296D1B_F23B56617BD7F2E7_OFFSET UNITYSDK_OFFSET(0xC6CB4A0)
#define A81F95BF2C296D1B_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC6CB9C0)
#define A81F95BF2C296D1B__CTOR_OFFSET UNITYSDK_OFFSET(0xC6CB370)

inline static constexpr unsigned int A81F95BF2C296D1B_TypeDefinitionIndex = 13824;

class A81F95BF2C296D1B : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* B74F7A22A40AA4D3; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7; // 0x18
	::miHoYo::HYG::Entities::Entity AD383174ABECCEC0; // 0x20
	::System::Single A304563C19C0F5A9; // 0x30
	::System::Single ADE421CEF0C8426A; // 0x34
	::System::Boolean AACC3B068DE19EEA; // 0x38
	::System::Boolean E2BD14202A440F24; // 0x39

	::System::Void _ctor(::System::Single A304563C19C0F5A9, ::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + A81F95BF2C296D1B__CTOR_OFFSET))(this, A304563C19C0F5A9, ECBE07B088EA8FC7);
	}

	::System::Void AE1772A2DEC3EBDF(::System::UInt64 FD5B91EFB488FB08, ::System::Boolean A84DDCBEB1661EDB, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + A81F95BF2C296D1B_AE1772A2DEC3EBDF_OFFSET))(this, FD5B91EFB488FB08, A84DDCBEB1661EDB, A798D77589A1327C);
	}

	::System::Boolean EF1D02FD26EECE68()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A81F95BF2C296D1B_EF1D02FD26EECE68_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81F95BF2C296D1B_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81F95BF2C296D1B_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Boolean F23B56617BD7F2E7()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A81F95BF2C296D1B_F23B56617BD7F2E7_OFFSET))(this);
	}
};
