#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tool/BoneChainCollectSettings.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define FBFD31BFE32C3F17_A27EAAB494D02447_OFFSET UNITYSDK_OFFSET(0xAC638E0)
#define FBFD31BFE32C3F17_A6A1C6DF0AA344E1_OFFSET UNITYSDK_OFFSET(0xAC632F0)
#define FBFD31BFE32C3F17_AADE36D5E77B94FB_OFFSET UNITYSDK_OFFSET(0xAC63C90)
#define FBFD31BFE32C3F17_B1531F29F584F6E2_OFFSET UNITYSDK_OFFSET(0xAC646E0)
#define FBFD31BFE32C3F17_B1BE21090C43DD32_OFFSET UNITYSDK_OFFSET(0xAC63510)
#define FBFD31BFE32C3F17_B8E05B7EC79EE27C_OFFSET UNITYSDK_OFFSET(0xAC631F0)
#define FBFD31BFE32C3F17_BFE7347B02F4753C_OFFSET UNITYSDK_OFFSET(0xAC64B70)
#define FBFD31BFE32C3F17_E21B2463093D8D78_OFFSET UNITYSDK_OFFSET(0xAC63A60)
#define FBFD31BFE32C3F17_E663F3FE667AE315_OFFSET UNITYSDK_OFFSET(0xAC63ED0)
#define FBFD31BFE32C3F17_E7FD002CF8995A2D_OFFSET UNITYSDK_OFFSET(0xAC64330)
#define FBFD31BFE32C3F17_E9F9EA04932F3BFA_OFFSET UNITYSDK_OFFSET(0xAC64110)
#define FBFD31BFE32C3F17_EDE1A80D880A0D23_OFFSET UNITYSDK_OFFSET(0xAC64F70)
#define FBFD31BFE32C3F17_EE1977C85B602B03_OFFSET UNITYSDK_OFFSET(0xAC63770)
#define FBFD31BFE32C3F17_F62B7D59BF3215F6_OFFSET UNITYSDK_OFFSET(0xAC64940)
#define FBFD31BFE32C3F17_FEE59028817FAC23_OFFSET UNITYSDK_OFFSET(0xAC64D30)

inline static constexpr unsigned int FBFD31BFE32C3F17_TypeDefinitionIndex = 4696;

class FBFD31BFE32C3F17 : public ::System::Object
{
public:
	// static const ::System::Single BBA08D2F896926F1; // 0x0

	static ::System::Boolean B8E05B7EC79EE27C(::Il2CppArray<::System::String*>* EAF2166BEC6FD754)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_B8E05B7EC79EE27C_OFFSET))(EAF2166BEC6FD754);
	}

	static ::System::Boolean A6A1C6DF0AA344E1(::UnityEngine::Transform* E3528DD04464D710, ::UnityEngine::Transform* BC540AF61DCC47B7)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_A6A1C6DF0AA344E1_OFFSET))(E3528DD04464D710, BC540AF61DCC47B7);
	}

	static ::UnityEngine::Transform* B1BE21090C43DD32(::UnityEngine::Transform* BC540AF61DCC47B7, ::miHoYo::HYG::Tool::BoneChainCollectSettings A2EE92131F221271)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::miHoYo::HYG::Tool::BoneChainCollectSettings))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_B1BE21090C43DD32_OFFSET))(BC540AF61DCC47B7, A2EE92131F221271);
	}

	static ::System::Boolean A27EAAB494D02447(::System::String* EED4413BFEE1EAE9, ::miHoYo::HYG::Tool::BoneChainCollectSettings A2EE92131F221271)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::Tool::BoneChainCollectSettings))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_A27EAAB494D02447_OFFSET))(EED4413BFEE1EAE9, A2EE92131F221271);
	}

	static ::System::Single AADE36D5E77B94FB(::UnityEngine::Vector3 A8640032082FB9FD, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::UnityEngine::Transform* E2CEC2A6690E15E9)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_AADE36D5E77B94FB_OFFSET))(A8640032082FB9FD, EF161BAA3C9EB0E2, E2CEC2A6690E15E9);
	}

	static ::System::Void E663F3FE667AE315(::UnityEngine::Transform* BE5584493B4C2661, ::miHoYo::HYG::Tool::BoneChainCollectSettings A2EE92131F221271, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::miHoYo::HYG::Tool::BoneChainCollectSettings, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_E663F3FE667AE315_OFFSET))(BE5584493B4C2661, A2EE92131F221271, EA4F97DD668BF1E6);
	}

	static ::System::Boolean E7FD002CF8995A2D(::System::Collections::Generic::IList_1<::UnityEngine::Transform*>* FB984CBD83D30035, ::UnityEngine::Transform* BC540AF61DCC47B7, ::Il2CppArray<::System::String*>* B62179664679D319)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::UnityEngine::Transform*>*, ::UnityEngine::Transform*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_E7FD002CF8995A2D_OFFSET))(FB984CBD83D30035, BC540AF61DCC47B7, B62179664679D319);
	}

	static ::UnityEngine::Transform* E9F9EA04932F3BFA(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::miHoYo::HYG::Tool::BoneChainCollectSettings A2EE92131F221271)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::miHoYo::HYG::Tool::BoneChainCollectSettings))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_E9F9EA04932F3BFA_OFFSET))(EF161BAA3C9EB0E2, A2EE92131F221271);
	}

	static ::UnityEngine::Transform* F62B7D59BF3215F6(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::miHoYo::HYG::Tool::BoneChainCollectSettings A2EE92131F221271)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::miHoYo::HYG::Tool::BoneChainCollectSettings))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_F62B7D59BF3215F6_OFFSET))(EF161BAA3C9EB0E2, A2EE92131F221271);
	}

	static ::System::Void FEE59028817FAC23(::UnityEngine::Transform* BC540AF61DCC47B7, ::miHoYo::HYG::Tool::BoneChainCollectSettings A2EE92131F221271, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::miHoYo::HYG::Tool::BoneChainCollectSettings, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_FEE59028817FAC23_OFFSET))(BC540AF61DCC47B7, A2EE92131F221271, EA4F97DD668BF1E6);
	}

	static ::System::Int32 E21B2463093D8D78(::UnityEngine::Transform* E3528DD04464D710, ::UnityEngine::Transform* BC540AF61DCC47B7)
	{
		return ((::System::Int32(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_E21B2463093D8D78_OFFSET))(E3528DD04464D710, BC540AF61DCC47B7);
	}

	static ::System::Int32 BFE7347B02F4753C(::UnityEngine::Transform* E3528DD04464D710, ::miHoYo::HYG::Tool::BoneChainCollectSettings A2EE92131F221271, ::System::Int32 F913CB5AD88F1DFE)
	{
		return ((::System::Int32(*)(::UnityEngine::Transform*, ::miHoYo::HYG::Tool::BoneChainCollectSettings, ::System::Int32))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_BFE7347B02F4753C_OFFSET))(E3528DD04464D710, A2EE92131F221271, F913CB5AD88F1DFE);
	}

	static ::UnityEngine::Vector3 B1531F29F584F6E2(::UnityEngine::Transform* EF161BAA3C9EB0E2)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_B1531F29F584F6E2_OFFSET))(EF161BAA3C9EB0E2);
	}

	static ::System::Boolean EDE1A80D880A0D23(::UnityEngine::Transform* BC540AF61DCC47B7, ::miHoYo::HYG::Tool::BoneChainCollectSettings A2EE92131F221271, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*, ::miHoYo::HYG::Tool::BoneChainCollectSettings, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_EDE1A80D880A0D23_OFFSET))(BC540AF61DCC47B7, A2EE92131F221271, EA4F97DD668BF1E6);
	}

	static ::System::Boolean EE1977C85B602B03(::System::String* EED4413BFEE1EAE9, ::Il2CppArray<::System::String*>* EAF2166BEC6FD754)
	{
		return ((::System::Boolean(*)(::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FBFD31BFE32C3F17_EE1977C85B602B03_OFFSET))(EED4413BFEE1EAE9, EAF2166BEC6FD754);
	}
};
