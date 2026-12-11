#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }

#define A78D9A50956CD707_A144D651A78309EE_OFFSET UNITYSDK_OFFSET(0xA8AA0C0)
#define A78D9A50956CD707_A51E0A2AA679184E_OFFSET UNITYSDK_OFFSET(0xA8AA2B0)
#define A78D9A50956CD707_A64BB7CDDB36153D_OFFSET UNITYSDK_OFFSET(0xA8AB2E0)
#define A78D9A50956CD707_A6597770927FA42B_OFFSET UNITYSDK_OFFSET(0xA8AB470)
#define A78D9A50956CD707_A6A026908517BF9C_OFFSET UNITYSDK_OFFSET(0xA8AAB80)
#define A78D9A50956CD707_A708098393CA60E8_OFFSET UNITYSDK_OFFSET(0xA8A99C0)
#define A78D9A50956CD707_AB2945DA2604F9D0_OFFSET UNITYSDK_OFFSET(0xA8AB7B0)
#define A78D9A50956CD707_B6B2878FCBBA85CF_OFFSET UNITYSDK_OFFSET(0xA8AB600)
#define A78D9A50956CD707_B6F7A54692DDC0B3_OFFSET UNITYSDK_OFFSET(0xA8A9740)
#define A78D9A50956CD707_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA8ABA80)
#define A78D9A50956CD707_E09E9BCF9CC0B72D_OFFSET UNITYSDK_OFFSET(0xA8AA7D0)
#define A78D9A50956CD707_E2D0769A3BE62F81_OFFSET UNITYSDK_OFFSET(0xA8A9BD0)
#define A78D9A50956CD707_E5E631A25DEF77E7_OFFSET UNITYSDK_OFFSET(0xA8AAE20)
#define A78D9A50956CD707_E60AD5EDF7740464_OFFSET UNITYSDK_OFFSET(0xA8AA7C0)
#define A78D9A50956CD707_E7374C098131510C_OFFSET UNITYSDK_OFFSET(0xA8A9830)
#define A78D9A50956CD707_E7DF12826D7923B2_OFFSET UNITYSDK_OFFSET(0xA8AA9A0)
#define A78D9A50956CD707_E90545D880C4BFEF_OFFSET UNITYSDK_OFFSET(0xA8AB030)
#define A78D9A50956CD707_ECD6F27B95854119_OFFSET UNITYSDK_OFFSET(0xA8A99B0)
#define A78D9A50956CD707_F72C665C274CDEFE_OFFSET UNITYSDK_OFFSET(0xA8ABD90)
#define A78D9A50956CD707_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA8AA900)
#define A78D9A50956CD707_FADEE05642A0FF6A_OFFSET UNITYSDK_OFFSET(0xA8AAD40)
#define A78D9A50956CD707_FB0FA72B47F89B5F_OFFSET UNITYSDK_OFFSET(0xA8ABB30)
#define A78D9A50956CD707__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8ABED0)
#define A78D9A50956CD707__CTOR_OFFSET UNITYSDK_OFFSET(0xA8ABEC0)

inline static constexpr unsigned int A78D9A50956CD707_TypeDefinitionIndex = 3422;

class A78D9A50956CD707 : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_A888AAAE5CB762F7()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A78D9A50956CD707_TypeDefinitionIndex)->GetStaticField(0xAC38, 2);
	}
	// static const ::System::String* E77D4DF999BC213B; // 0x0
	// static const ::System::String* FE50C4D952E04BED; // 0x0
	// static const ::System::Boolean F6F0141A82B50FD6 = 0x0; // 0x0
	::System::Action_1<::System::String*>* E6B1DD410EC28A29; // 0x18
	::System::Action_1<::System::String*>* FD5B81AD4DCB2621; // 0x20
	::System::Action_1<::System::String*>* E52AF52A8F74DAB2; // 0x28
	::System::Boolean F3D84AEFBD5C4CDA; // 0x30
	::System::Boolean B6BB1E1098AE5FB9; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 B398CB0634E92BE9; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78D9A50956CD707__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A78D9A50956CD707__CCTOR_OFFSET))();
	}

	::System::Collections::IEnumerator* B6F7A54692DDC0B3()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + A78D9A50956CD707_B6F7A54692DDC0B3_OFFSET))(this);
	}

	::System::Void E7374C098131510C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78D9A50956CD707_E7374C098131510C_OFFSET))(this);
	}

	::System::Int32 ECD6F27B95854119()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A78D9A50956CD707_ECD6F27B95854119_OFFSET))(this);
	}

	::System::Void A708098393CA60E8(::System::String* AA4450583DCB3792, ::System::Action_1<::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_A708098393CA60E8_OFFSET))(this, AA4450583DCB3792, B3D271288425E9AB);
	}

	::System::Void E2D0769A3BE62F81(::System::String* B89F2DC59A4B5757, ::System::Action_1<::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_E2D0769A3BE62F81_OFFSET))(this, B89F2DC59A4B5757, B3D271288425E9AB);
	}

	::System::Void A51E0A2AA679184E(::System::String* A75578962033A1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_A51E0A2AA679184E_OFFSET))(this, A75578962033A1D2);
	}

	::System::Int32 E60AD5EDF7740464()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A78D9A50956CD707_E60AD5EDF7740464_OFFSET))(this);
	}

	::System::Void E09E9BCF9CC0B72D(::System::Action_1<::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_E09E9BCF9CC0B72D_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78D9A50956CD707_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E7DF12826D7923B2(::System::Action_1<::System::String*>* AE2FC4E5B3DE678A, ::System::Action_1<::System::String*>* B14657CECD5DC7FF, ::System::Action_1<::System::String*>* F141CFEBBE32BD79)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::System::Action_1<::System::String*>*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_E7DF12826D7923B2_OFFSET))(this, AE2FC4E5B3DE678A, B14657CECD5DC7FF, F141CFEBBE32BD79);
	}

	::System::Int32 A6A026908517BF9C(::System::String* BB87A3F2470AB2AC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_A6A026908517BF9C_OFFSET))(this, BB87A3F2470AB2AC);
	}

	::System::Void FADEE05642A0FF6A(::System::Action_1<::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_FADEE05642A0FF6A_OFFSET))(this, B3D271288425E9AB);
	}

	::System::String* E90545D880C4BFEF(::System::String* BE9D4A83C9C126DD)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_E90545D880C4BFEF_OFFSET))(this, BE9D4A83C9C126DD);
	}

	::System::Void A64BB7CDDB36153D(::System::Action_1<::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_A64BB7CDDB36153D_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void A6597770927FA42B(::System::Action_1<::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_A6597770927FA42B_OFFSET))(this, B3D271288425E9AB);
	}

	::System::String* AB2945DA2604F9D0(::System::String* BB87A3F2470AB2AC)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_AB2945DA2604F9D0_OFFSET))(this, BB87A3F2470AB2AC);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78D9A50956CD707_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F72C665C274CDEFE(::System::Action_1<::System::String*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_F72C665C274CDEFE_OFFSET))(this, B3D271288425E9AB);
	}

	::System::String* B6B2878FCBBA85CF(::System::String* EA4F97DD668BF1E6)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_B6B2878FCBBA85CF_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void FB0FA72B47F89B5F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78D9A50956CD707_FB0FA72B47F89B5F_OFFSET))(this);
	}

	::System::String* E5E631A25DEF77E7(::System::Int32 F88DCDC400C60879)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A78D9A50956CD707_E5E631A25DEF77E7_OFFSET))(this, F88DCDC400C60879);
	}

	::System::String* A144D651A78309EE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A78D9A50956CD707_A144D651A78309EE_OFFSET))(this);
	}
};
