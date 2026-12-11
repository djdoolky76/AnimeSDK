#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePoint.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointType.h"
#include "unitysdk/miHoYo/HYG/GameSceneData.h"
#include "unitysdk/FE11861AEFA34BBB_FFB86D7AA16659E3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

class FC90647816965BB1;
class FE11861AEFA34BBB_B27D4A1C0C7F7D3D;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define FE11861AEFA34BBB_AB868A9EF9FC1A5E_OFFSET UNITYSDK_OFFSET(0xCF8DD50)
#define FE11861AEFA34BBB_B062D927A1FC2F13_OFFSET UNITYSDK_OFFSET(0xCF8E4B0)
#define FE11861AEFA34BBB_B2D42D30D205AE3C_OFFSET UNITYSDK_OFFSET(0xCF8E6D0)
#define FE11861AEFA34BBB_B317AFB134E97777_OFFSET UNITYSDK_OFFSET(0xCF8DEA0)
#define FE11861AEFA34BBB_B632517E25338E74_OFFSET UNITYSDK_OFFSET(0xCF90470)
#define FE11861AEFA34BBB_B640632E693BA74D_OFFSET UNITYSDK_OFFSET(0xCF908E0)
#define FE11861AEFA34BBB_B8EC899A74835818_OFFSET UNITYSDK_OFFSET(0xCF8DBF0)
#define FE11861AEFA34BBB_B9D18C7B41D760E0_OFFSET UNITYSDK_OFFSET(0xCF8E3D0)
#define FE11861AEFA34BBB_BBE18E9647E2060C_OFFSET UNITYSDK_OFFSET(0xCF90A40)
#define FE11861AEFA34BBB_BC234DA9C05036CC_OFFSET UNITYSDK_OFFSET(0xCF8F3E0)
#define FE11861AEFA34BBB_BC2E6A011FF89E83_OFFSET UNITYSDK_OFFSET(0xCF90800)
#define FE11861AEFA34BBB_BF4D1A9962F9D8B5_OFFSET UNITYSDK_OFFSET(0xCF8EEC0)
#define FE11861AEFA34BBB_E0091321070CC7C5_OFFSET UNITYSDK_OFFSET(0xCF90560)
#define FE11861AEFA34BBB_E99D95A81B4E4F43_OFFSET UNITYSDK_OFFSET(0xCF8D850)
#define FE11861AEFA34BBB_EA72630B938C5AE0_OFFSET UNITYSDK_OFFSET(0xCF8FB00)
#define FE11861AEFA34BBB_EB73AB208686C89A_OFFSET UNITYSDK_OFFSET(0xCF8FCA0)
#define FE11861AEFA34BBB_EE04A8862E547703_OFFSET UNITYSDK_OFFSET(0xCF91000)
#define FE11861AEFA34BBB_EF177C0E47B34F8D_OFFSET UNITYSDK_OFFSET(0xCF8D500)
#define FE11861AEFA34BBB_F206B2D3008D57F9_OFFSET UNITYSDK_OFFSET(0xCF8D9C0)
#define FE11861AEFA34BBB_F352024CB496A908_OFFSET UNITYSDK_OFFSET(0xCF91770)
#define FE11861AEFA34BBB_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xCF8FBD0)
#define FE11861AEFA34BBB_FE63A69DEE8D6E42_OFFSET UNITYSDK_OFFSET(0xCF90EF0)
#define FE11861AEFA34BBB_FF2D8140D4D43D09_OFFSET UNITYSDK_OFFSET(0xCF8E520)
#define FE11861AEFA34BBB__CTOR_OFFSET UNITYSDK_OFFSET(0xCF90C80)

inline static constexpr unsigned int FE11861AEFA34BBB_TypeDefinitionIndex = 17010;

class FE11861AEFA34BBB : public ::miHoYo::HYG::GameSceneData
{
public:
	// static const ::System::Int32 BA7FB73D8947D46C = 0x9; // 0x0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::CreaturePointIndex, ::System::Object*>* B1305DC4D47BC5EE; // 0x18
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::CreaturePoint>* E37DC035E5204007; // 0x20
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::CreaturePoint>* EC245E73C96868C2; // 0x28
	::Il2CppArray<::System::Object*>* B0143E39C41D635E; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB__CTOR_OFFSET))(this);
	}

	::System::Boolean EF177C0E47B34F8D(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76, ::miHoYo::HYG::HTransform& FC109E6EB61D841E)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_EF177C0E47B34F8D_OFFSET))(this, F3F518CB37EE9D76, FC109E6EB61D841E);
	}

	::System::Boolean F206B2D3008D57F9(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76, ::FC90647816965BB1* A4BBDDA3F0C11FEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex, ::FC90647816965BB1*))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_F206B2D3008D57F9_OFFSET))(this, F3F518CB37EE9D76, A4BBDDA3F0C11FEB);
	}

	::System::Boolean B8EC899A74835818(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76, ::miHoYo::HYG::Entities::Entity& BF0BE45A36184773)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_B8EC899A74835818_OFFSET))(this, F3F518CB37EE9D76, BF0BE45A36184773);
	}

	::System::Boolean AB868A9EF9FC1A5E(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_AB868A9EF9FC1A5E_OFFSET))(this, F3F518CB37EE9D76, B2FCE2F5AE4B192B);
	}

	::System::Boolean B317AFB134E97777(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76, ::miHoYo::HYG::Entities::Entity BF0BE45A36184773)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_B317AFB134E97777_OFFSET))(this, F3F518CB37EE9D76, BF0BE45A36184773);
	}

	::miHoYo::HYG::Entities::Entity B9D18C7B41D760E0(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_B9D18C7B41D760E0_OFFSET))(this, F3F518CB37EE9D76);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::CreaturePoint> B062D927A1FC2F13()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::CreaturePoint>(*)(::PVOID))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_B062D927A1FC2F13_OFFSET))(this);
	}

	::System::Void FF2D8140D4D43D09(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::miHoYo::HYG::Entities::CreaturePointType A613FAB461601C67, ::System::Byte F05D7598E192DC9A, ::System::Byte FBE98B7FC4C700F3, ::miHoYo::HYG::GameplayTags::GameplayTag EA870525378619EC, ::System::Boolean E69C263D880630F3, ::System::Boolean E768FF9F13427788, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePoint>* F957CA379F2D48AF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::Entities::CreaturePointType, ::System::Byte, ::System::Byte, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePoint>*))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_FF2D8140D4D43D09_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3, A613FAB461601C67, F05D7598E192DC9A, FBE98B7FC4C700F3, EA870525378619EC, E69C263D880630F3, E768FF9F13427788, F957CA379F2D48AF);
	}

	::System::Boolean BF4D1A9962F9D8B5(::miHoYo::HYG::Entities::CreaturePoint F9EF1CDB5AE4F0DF)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePoint))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_BF4D1A9962F9D8B5_OFFSET))(this, F9EF1CDB5AE4F0DF);
	}

	::miHoYo::HYG::Entities::CreaturePointIndex BC234DA9C05036CC(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single FCBB1ECC59701F0E, ::System::Single F4166908BE084656, ::miHoYo::HYG::Entities::CreaturePointType A613FAB461601C67, ::System::Byte F05D7598E192DC9A, ::System::Byte FBE98B7FC4C700F3, ::miHoYo::HYG::GameplayTags::GameplayTag EA870525378619EC, ::System::Boolean E69C263D880630F3, ::System::Boolean E768FF9F13427788)
	{
		return ((::miHoYo::HYG::Entities::CreaturePointIndex(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::miHoYo::HYG::Entities::CreaturePointType, ::System::Byte, ::System::Byte, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_BC234DA9C05036CC_OFFSET))(this, FDA3051A4860F5DD, FCBB1ECC59701F0E, F4166908BE084656, A613FAB461601C67, F05D7598E192DC9A, FBE98B7FC4C700F3, EA870525378619EC, E69C263D880630F3, E768FF9F13427788);
	}

	::System::Boolean EA72630B938C5AE0(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_EA72630B938C5AE0_OFFSET))(this, F3F518CB37EE9D76);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_F9F7B2FD87445509_OFFSET))(this);
	}

	::FE11861AEFA34BBB_B27D4A1C0C7F7D3D* B2D42D30D205AE3C(::miHoYo::HYG::Entities::CreaturePointType A613FAB461601C67)
	{
		return ((::FE11861AEFA34BBB_B27D4A1C0C7F7D3D*(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointType))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_B2D42D30D205AE3C_OFFSET))(this, A613FAB461601C67);
	}

	::UnityEngine::Vector3 B632517E25338E74(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_B632517E25338E74_OFFSET))(this, F3F518CB37EE9D76);
	}

	::UnityEngine::Quaternion BC2E6A011FF89E83(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_BC2E6A011FF89E83_OFFSET))(this, F3F518CB37EE9D76);
	}

	static ::System::Int32 B640632E693BA74D(::miHoYo::HYG::Entities::CreaturePointType F001312809ED3B48)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::Entities::CreaturePointType))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_B640632E693BA74D_OFFSET))(F001312809ED3B48);
	}

	::System::Boolean E99D95A81B4E4F43(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76, ::FE11861AEFA34BBB_B27D4A1C0C7F7D3D*& E59ACB20668AB767, ::FE11861AEFA34BBB_FFB86D7AA16659E3& A1EE470BE9A7DA8C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex, ::FE11861AEFA34BBB_B27D4A1C0C7F7D3D*&, ::FE11861AEFA34BBB_FFB86D7AA16659E3&))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_E99D95A81B4E4F43_OFFSET))(this, F3F518CB37EE9D76, E59ACB20668AB767, A1EE470BE9A7DA8C);
	}

	::System::Void EB73AB208686C89A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_EB73AB208686C89A_OFFSET))(this);
	}

	::System::Boolean E0091321070CC7C5(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76, ::UnityEngine::Vector3& E9B0D312D0999C8E)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_E0091321070CC7C5_OFFSET))(this, F3F518CB37EE9D76, E9B0D312D0999C8E);
	}

	::System::Boolean BBE18E9647E2060C(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_BBE18E9647E2060C_OFFSET))(this, F3F518CB37EE9D76);
	}

	::miHoYo::HYG::HTransform FE63A69DEE8D6E42(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76)
	{
		return ((::miHoYo::HYG::HTransform(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_FE63A69DEE8D6E42_OFFSET))(this, F3F518CB37EE9D76);
	}

	::System::Void EE04A8862E547703(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single B5EEFF3BBE39F19C, ::System::Single FB825B5F826A2B65, ::miHoYo::HYG::Entities::CreaturePointType A613FAB461601C67, ::System::Byte F05D7598E192DC9A, ::System::Byte FBE98B7FC4C700F3, ::miHoYo::HYG::GameplayTags::GameplayTag EA870525378619EC, ::System::Boolean E69C263D880630F3, ::System::Boolean E768FF9F13427788, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePointIndex>* BA15C32CD6470545)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::miHoYo::HYG::Entities::CreaturePointType, ::System::Byte, ::System::Byte, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::CreaturePointIndex>*))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_EE04A8862E547703_OFFSET))(this, FDA3051A4860F5DD, B5EEFF3BBE39F19C, FB825B5F826A2B65, A613FAB461601C67, F05D7598E192DC9A, FBE98B7FC4C700F3, EA870525378619EC, E69C263D880630F3, E768FF9F13427788, BA15C32CD6470545);
	}

	::System::Boolean F352024CB496A908(::miHoYo::HYG::Entities::CreaturePointIndex F3F518CB37EE9D76)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointIndex))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_F352024CB496A908_OFFSET))(this, F3F518CB37EE9D76);
	}
};
