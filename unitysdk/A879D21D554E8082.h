#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class UIMemorySnapshot; }
namespace miHoYo::HYG { class UIMemorySnapshotDiff; }

#define A879D21D554E8082_A153227D895357B7_OFFSET UNITYSDK_OFFSET(0xB400AF0)
#define A879D21D554E8082_A1C76E2B350C498B_OFFSET UNITYSDK_OFFSET(0xB400840)
#define A879D21D554E8082_A68EC4BD139FD831_OFFSET UNITYSDK_OFFSET(0xB400410)
#define A879D21D554E8082_B2F606688236834C_OFFSET UNITYSDK_OFFSET(0xB400730)
#define A879D21D554E8082_B33769253DBF0540_OFFSET UNITYSDK_OFFSET(0xB4000D0)
#define A879D21D554E8082_B799DFB5C0115F79_OFFSET UNITYSDK_OFFSET(0xB400CA0)
#define A879D21D554E8082_BB937BBE06D49D01_OFFSET UNITYSDK_OFFSET(0xB400990)
#define A879D21D554E8082_BF47388B863C3301_OFFSET UNITYSDK_OFFSET(0xB400570)
#define A879D21D554E8082_E2D3658B6D51319A_OFFSET UNITYSDK_OFFSET(0xB400720)
#define A879D21D554E8082__CTOR_OFFSET UNITYSDK_OFFSET(0xB400670)

inline static constexpr unsigned int A879D21D554E8082_TypeDefinitionIndex = 780;

class A879D21D554E8082 : public ::System::Object
{
public:
	static ::A879D21D554E8082** StaticGet_BB69D094D23CE0D9()
	{
		return (::A879D21D554E8082**)Il2CppClass::FromTypeDefinitionIndex(A879D21D554E8082_TypeDefinitionIndex)->GetStaticField(0xC438, 2);
	}
	::System::Collections::Generic::List_1<::miHoYo::HYG::UIMemorySnapshot*>* EF571EBBD3619D9F; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A879D21D554E8082__CTOR_OFFSET))(this);
	}

	::System::Void B33769253DBF0540(::miHoYo::HYG::UIMemorySnapshot* A546F8ECDE6F0EBB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UIMemorySnapshot*))((::PBYTE)hIl2Cpp + A879D21D554E8082_B33769253DBF0540_OFFSET))(this, A546F8ECDE6F0EBB);
	}

	::miHoYo::HYG::UIMemorySnapshotDiff* A68EC4BD139FD831(::System::Int32 A44432E08BCE6A9C, ::System::Int32 B309F30158866E07)
	{
		return ((::miHoYo::HYG::UIMemorySnapshotDiff*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + A879D21D554E8082_A68EC4BD139FD831_OFFSET))(this, A44432E08BCE6A9C, B309F30158866E07);
	}

	static ::A879D21D554E8082* BF47388B863C3301()
	{
		return ((::A879D21D554E8082*(*)())((::PBYTE)hIl2Cpp + A879D21D554E8082_BF47388B863C3301_OFFSET))();
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::UIMemorySnapshot*>* E2D3658B6D51319A()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::UIMemorySnapshot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A879D21D554E8082_E2D3658B6D51319A_OFFSET))(this);
	}

	::System::Void B2F606688236834C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A879D21D554E8082_B2F606688236834C_OFFSET))(this);
	}

	::System::Void A1C76E2B350C498B(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A879D21D554E8082_A1C76E2B350C498B_OFFSET))(this, A49D34EC4D431153);
	}

	::miHoYo::HYG::UIMemorySnapshot* BB937BBE06D49D01(::System::String* BE1ED5776B06FE5C)
	{
		return ((::miHoYo::HYG::UIMemorySnapshot*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A879D21D554E8082_BB937BBE06D49D01_OFFSET))(this, BE1ED5776B06FE5C);
	}

	::System::Void B799DFB5C0115F79(::miHoYo::HYG::UIMemorySnapshot* A546F8ECDE6F0EBB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UIMemorySnapshot*))((::PBYTE)hIl2Cpp + A879D21D554E8082_B799DFB5C0115F79_OFFSET))(this, A546F8ECDE6F0EBB);
	}

	::System::Void A153227D895357B7(::miHoYo::HYG::UIMemorySnapshot* A546F8ECDE6F0EBB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UIMemorySnapshot*))((::PBYTE)hIl2Cpp + A879D21D554E8082_A153227D895357B7_OFFSET))(this, A546F8ECDE6F0EBB);
	}
};
