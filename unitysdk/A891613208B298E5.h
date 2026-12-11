#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/InternalPlaneTag.h"
#include "unitysdk/E06EDAE20E7E4D80.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

class EEEB4B077849385B;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define A891613208B298E5_AED5142F91590BD7_OFFSET UNITYSDK_OFFSET(0xC0D1A10)
#define A891613208B298E5_B0ABCD3C311461CC_OFFSET UNITYSDK_OFFSET(0xC0D2990)
#define A891613208B298E5_B554FA2B2E8E27BC_OFFSET UNITYSDK_OFFSET(0xC0D1DC0)
#define A891613208B298E5_B6C1B1405C75628D_OFFSET UNITYSDK_OFFSET(0xC0D02D0)
#define A891613208B298E5_B8ACEF6C05B4BF9B_OFFSET UNITYSDK_OFFSET(0xC0D2AA0)
#define A891613208B298E5_BBE1D53BAC8C8747_OFFSET UNITYSDK_OFFSET(0xC0D2700)
#define A891613208B298E5_BD51E5B74C649421_OFFSET UNITYSDK_OFFSET(0xC0D0F20)
#define A891613208B298E5_EEB0390B21EDE1D0_OFFSET UNITYSDK_OFFSET(0xC0D2160)
#define A891613208B298E5_F19996E705CDCAC7_OFFSET UNITYSDK_OFFSET(0xC0D1510)
#define A891613208B298E5_F2478C12546F6DA1_OFFSET UNITYSDK_OFFSET(0xC0D1220)
#define A891613208B298E5_F71DFDB51D3A1969_OFFSET UNITYSDK_OFFSET(0xC0D1410)
#define A891613208B298E5__CCTOR_OFFSET UNITYSDK_OFFSET(0xC0D1CD0)

inline static constexpr unsigned int A891613208B298E5_TypeDefinitionIndex = 11509;

class A891613208B298E5 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_F0DE80222AC3FC3D()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A891613208B298E5_TypeDefinitionIndex)->GetStaticField(0xEC98, 2);
	}
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>** StaticGet_AFC55144ED357C1C()
	{
		return (::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::Region*>**)Il2CppClass::FromTypeDefinitionIndex(A891613208B298E5_TypeDefinitionIndex)->GetStaticField(0xECA0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A891613208B298E5__CCTOR_OFFSET))();
	}

	static ::System::Boolean B6C1B1405C75628D(::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::miHoYo::HYG::PlaneIdentifier& B64FC6560DC95BA5, ::EEEB4B077849385B*& A546F8ECDE6F0EBB, ::E06EDAE20E7E4D80& B3A520062982CAA4, ::System::Boolean AA76186661AC12CF, ::System::Boolean BC19FCFF255CC5F3, ::System::Boolean A34FD6C76E833D55)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::UGC::Region::Region*, ::miHoYo::HYG::PlaneIdentifier&, ::EEEB4B077849385B*&, ::E06EDAE20E7E4D80&, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + A891613208B298E5_B6C1B1405C75628D_OFFSET))(BAB8A82313B3CEA9, B64FC6560DC95BA5, A546F8ECDE6F0EBB, B3A520062982CAA4, AA76186661AC12CF, BC19FCFF255CC5F3, A34FD6C76E833D55);
	}

	static ::System::Boolean F2478C12546F6DA1(::miHoYo::HYG::UGC::Region::Region*& BAB8A82313B3CEA9, ::System::Int32& A791EBA4CEAD6B46)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::UGC::Region::Region*&, ::System::Int32&))((::PBYTE)hIl2Cpp + A891613208B298E5_F2478C12546F6DA1_OFFSET))(BAB8A82313B3CEA9, A791EBA4CEAD6B46);
	}

	static ::System::Int32 F71DFDB51D3A1969(::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::miHoYo::HYG::UGC::Region::InternalPlaneTag AF861BD530DB4C30, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* BB05D173188559F3)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::UGC::Region::Region*, ::miHoYo::HYG::UGC::Region::InternalPlaneTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*))((::PBYTE)hIl2Cpp + A891613208B298E5_F71DFDB51D3A1969_OFFSET))(BAB8A82313B3CEA9, AF861BD530DB4C30, BB05D173188559F3);
	}

	static ::System::Int32 F19996E705CDCAC7(::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* BB05D173188559F3)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::UGC::Region::Region*, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*))((::PBYTE)hIl2Cpp + A891613208B298E5_F19996E705CDCAC7_OFFSET))(BAB8A82313B3CEA9, BB05D173188559F3);
	}

	static ::UnityEngine::Vector2Int B554FA2B2E8E27BC(::UnityEngine::Vector2Int EC976528F985259C, ::miHoYo::HYG::PlaneIdentifier& B2BE0F905D0836F1, ::miHoYo::HYG::PlaneIdentifier& B64FC6560DC95BA5)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneIdentifier&, ::miHoYo::HYG::PlaneIdentifier&))((::PBYTE)hIl2Cpp + A891613208B298E5_B554FA2B2E8E27BC_OFFSET))(EC976528F985259C, B2BE0F905D0836F1, B64FC6560DC95BA5);
	}

	static ::System::Boolean EEB0390B21EDE1D0(::UnityEngine::Vector3 FF6DEA6AC0A08F4B, ::miHoYo::HYG::UGC::Region::Region*& BAB8A82313B3CEA9, ::System::Int32& A791EBA4CEAD6B46)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::miHoYo::HYG::UGC::Region::Region*&, ::System::Int32&))((::PBYTE)hIl2Cpp + A891613208B298E5_EEB0390B21EDE1D0_OFFSET))(FF6DEA6AC0A08F4B, BAB8A82313B3CEA9, A791EBA4CEAD6B46);
	}

	static ::System::Boolean BBE1D53BAC8C8747(::UnityEngine::Vector3 FF6DEA6AC0A08F4B, ::miHoYo::HYG::UGC::Region::Region*& BAB8A82313B3CEA9)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::miHoYo::HYG::UGC::Region::Region*&))((::PBYTE)hIl2Cpp + A891613208B298E5_BBE1D53BAC8C8747_OFFSET))(FF6DEA6AC0A08F4B, BAB8A82313B3CEA9);
	}

	static ::System::Boolean BD51E5B74C649421(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + A891613208B298E5_BD51E5B74C649421_OFFSET))(FFD02C3754DD2B09);
	}

	static ::System::Boolean B0ABCD3C311461CC(::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::miHoYo::HYG::UGC::Region::InternalPlaneTag AF861BD530DB4C30, ::miHoYo::HYG::PlaneIdentifier& F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::UGC::Region::Region*, ::miHoYo::HYG::UGC::Region::InternalPlaneTag, ::miHoYo::HYG::PlaneIdentifier&))((::PBYTE)hIl2Cpp + A891613208B298E5_B0ABCD3C311461CC_OFFSET))(BAB8A82313B3CEA9, AF861BD530DB4C30, F91819856C862CCF);
	}

	static ::System::Boolean B8ACEF6C05B4BF9B(::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::EEEB4B077849385B*& A546F8ECDE6F0EBB, ::E06EDAE20E7E4D80& B3A520062982CAA4, ::System::Boolean BC19FCFF255CC5F3, ::System::Boolean A34FD6C76E833D55)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::UGC::Region::Region*, ::EEEB4B077849385B*&, ::E06EDAE20E7E4D80&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + A891613208B298E5_B8ACEF6C05B4BF9B_OFFSET))(BAB8A82313B3CEA9, A546F8ECDE6F0EBB, B3A520062982CAA4, BC19FCFF255CC5F3, A34FD6C76E833D55);
	}

	static ::System::Boolean AED5142F91590BD7(::System::UInt64 FFD02C3754DD2B09, ::System::UInt64 E0269E5F9E9BECF6)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + A891613208B298E5_AED5142F91590BD7_OFFSET))(FFD02C3754DD2B09, E0269E5F9E9BECF6);
	}
};
