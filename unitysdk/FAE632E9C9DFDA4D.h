#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace Proto { class NpcDecorateIndoorDetail; }
namespace Proto { class NpcDecorateIndoorItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class ISet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainerPro; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define FAE632E9C9DFDA4D_A4A4B80DF57E8CCC_OFFSET UNITYSDK_OFFSET(0xBB515F0)
#define FAE632E9C9DFDA4D_A7110B5E60EE8182_OFFSET UNITYSDK_OFFSET(0xBB4F2F0)
#define FAE632E9C9DFDA4D_ACE67B3919A309D4_OFFSET UNITYSDK_OFFSET(0xBB514D0)
#define FAE632E9C9DFDA4D_B395D1245A581C9C_OFFSET UNITYSDK_OFFSET(0xBB4F950)
#define FAE632E9C9DFDA4D_E2B5D4A2A5676EFB_OFFSET UNITYSDK_OFFSET(0xBB513A0)
#define FAE632E9C9DFDA4D_E5FB7402C947239F_OFFSET UNITYSDK_OFFSET(0xBB4EF10)
#define FAE632E9C9DFDA4D_EA08FC501DBFF81D_OFFSET UNITYSDK_OFFSET(0xBB4ECF0)
#define FAE632E9C9DFDA4D_EF75D3230676BF2A_OFFSET UNITYSDK_OFFSET(0xBB4F7E0)
#define FAE632E9C9DFDA4D_F453BB874AE8801E_OFFSET UNITYSDK_OFFSET(0xBB4F160)

inline static constexpr unsigned int FAE632E9C9DFDA4D_TypeDefinitionIndex = 10016;

class FAE632E9C9DFDA4D : public ::System::Object
{
public:
	static ::System::Boolean EA08FC501DBFF81D(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* F75C840A3E091D29, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B1021E5A94D5612D, ::System::UInt32& B0BF3006F03B26C8)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::UInt32&))((::PBYTE)hIl2Cpp + FAE632E9C9DFDA4D_EA08FC501DBFF81D_OFFSET))(F75C840A3E091D29, B1021E5A94D5612D, B0BF3006F03B26C8);
	}

	static ::System::Void E5FB7402C947239F(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* B9A8DB369D1E9C27)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + FAE632E9C9DFDA4D_E5FB7402C947239F_OFFSET))(B9A8DB369D1E9C27);
	}

	static ::System::Boolean A7110B5E60EE8182(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F13F3354AC048CE2)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + FAE632E9C9DFDA4D_A7110B5E60EE8182_OFFSET))(A798D77589A1327C, F13F3354AC048CE2);
	}

	static ::System::Boolean F453BB874AE8801E(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7, ::System::UInt32 FB421A126CA35979)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::UInt32))((::PBYTE)hIl2Cpp + FAE632E9C9DFDA4D_F453BB874AE8801E_OFFSET))(ECBE07B088EA8FC7, FB421A126CA35979);
	}

	static ::System::Boolean B395D1245A581C9C(::Proto::NpcDecorateIndoorItem* EB3AF948234F2DE4, ::System::UInt32 B61BB5877815BB8F, ::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::System::Int32 BEDB4479D2D954F3, ::System::Collections::Generic::ISet_1<::System::UInt64>* A730F7808704B6F0, ::System::Collections::Generic::ISet_1<::System::UInt64>* B8B9A2CF485FFF5E, ::Proto::NpcDecorateIndoorDetail*& BB78E6FF30C50DDC, ::System::UInt64& F9A04DB0305DE2FD, ::System::String*& E529C14160178887)
	{
		return ((::System::Boolean(*)(::Proto::NpcDecorateIndoorItem*, ::System::UInt32, ::miHoYo::HYG::UGC::Region::Region*, ::System::Int32, ::System::Collections::Generic::ISet_1<::System::UInt64>*, ::System::Collections::Generic::ISet_1<::System::UInt64>*, ::Proto::NpcDecorateIndoorDetail*&, ::System::UInt64&, ::System::String*&))((::PBYTE)hIl2Cpp + FAE632E9C9DFDA4D_B395D1245A581C9C_OFFSET))(EB3AF948234F2DE4, B61BB5877815BB8F, BAB8A82313B3CEA9, BEDB4479D2D954F3, A730F7808704B6F0, B8B9A2CF485FFF5E, BB78E6FF30C50DDC, F9A04DB0305DE2FD, E529C14160178887);
	}

	static ::System::Int32 A4A4B80DF57E8CCC(::miHoYo::HYG::UGC::Region::Region* BAB8A82313B3CEA9, ::System::Collections::Generic::ISet_1<::System::UInt64>* F846B53F2831829D)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::UGC::Region::Region*, ::System::Collections::Generic::ISet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + FAE632E9C9DFDA4D_A4A4B80DF57E8CCC_OFFSET))(BAB8A82313B3CEA9, F846B53F2831829D);
	}

	static ::Proto::NpcDecorateIndoorItem* E2B5D4A2A5676EFB(::Proto::NpcDecorateIndoorItem* FF234AD3F764F6AB)
	{
		return ((::Proto::NpcDecorateIndoorItem*(*)(::Proto::NpcDecorateIndoorItem*))((::PBYTE)hIl2Cpp + FAE632E9C9DFDA4D_E2B5D4A2A5676EFB_OFFSET))(FF234AD3F764F6AB);
	}

	static ::System::Boolean EF75D3230676BF2A(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*& F89EAA744BF856C3)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*&))((::PBYTE)hIl2Cpp + FAE632E9C9DFDA4D_EF75D3230676BF2A_OFFSET))(A798D77589A1327C, F89EAA744BF856C3);
	}

	static ::System::Boolean ACE67B3919A309D4(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper& BF4336AD773DF930)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper&))((::PBYTE)hIl2Cpp + FAE632E9C9DFDA4D_ACE67B3919A309D4_OFFSET))(BF4336AD773DF930);
	}
};
