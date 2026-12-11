#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F573C0ABDAE9B46B_ModelOrientationMode.h"
#include "unitysdk/F573C0ABDAE9B46B_TransformType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"

namespace Proto { class EntityData; }
namespace Proto { class EntitySize; }
namespace Proto { class PlaneLocationData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_1_OFFSET UNITYSDK_OFFSET(0xA8A4020)
#define F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_2_OFFSET UNITYSDK_OFFSET(0xA8A28C0)
#define F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_3_OFFSET UNITYSDK_OFFSET(0xA8A43A0)
#define F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_4_OFFSET UNITYSDK_OFFSET(0xA8A53F0)
#define F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_5_OFFSET UNITYSDK_OFFSET(0xA8A5BB0)
#define F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_6_OFFSET UNITYSDK_OFFSET(0xA8A5F30)
#define F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_OFFSET UNITYSDK_OFFSET(0xA8A23E0)
#define F573C0ABDAE9B46B_A56DAFABCB86F848_1_OFFSET UNITYSDK_OFFSET(0xA8A27E0)
#define F573C0ABDAE9B46B_A56DAFABCB86F848_OFFSET UNITYSDK_OFFSET(0xA8A1680)
#define F573C0ABDAE9B46B_A80A849A860A58EB_OFFSET UNITYSDK_OFFSET(0xA8A53C0)
#define F573C0ABDAE9B46B_AA738B1B6EDB0527_OFFSET UNITYSDK_OFFSET(0xA8A4BF0)
#define F573C0ABDAE9B46B_B038BD036002B731_OFFSET UNITYSDK_OFFSET(0xA8A1F90)
#define F573C0ABDAE9B46B_B08158A5B2B9048C_OFFSET UNITYSDK_OFFSET(0xA8A37A0)
#define F573C0ABDAE9B46B_BFCF5A786E5ED56C_OFFSET UNITYSDK_OFFSET(0xA8A1610)
#define F573C0ABDAE9B46B_E26A5DB7407DF1D1_OFFSET UNITYSDK_OFFSET(0xA8A3600)
#define F573C0ABDAE9B46B_EB0B2B362CCBDAD0_1_OFFSET UNITYSDK_OFFSET(0xA8A21D0)
#define F573C0ABDAE9B46B_EB0B2B362CCBDAD0_2_OFFSET UNITYSDK_OFFSET(0xA8A5B80)
#define F573C0ABDAE9B46B_EB0B2B362CCBDAD0_OFFSET UNITYSDK_OFFSET(0xA8A2190)
#define F573C0ABDAE9B46B_ECA6932AFAC316F2_OFFSET UNITYSDK_OFFSET(0xA8A2200)
#define F573C0ABDAE9B46B_ECFC1062FD76DA18_OFFSET UNITYSDK_OFFSET(0xA8A62D0)
#define F573C0ABDAE9B46B_F29B761F89BC1CE0_OFFSET UNITYSDK_OFFSET(0xA8A4C00)
#define F573C0ABDAE9B46B_F5E16181BD8853F4_OFFSET UNITYSDK_OFFSET(0xA8A2F80)
#define F573C0ABDAE9B46B_F66F7A07386C0D68_OFFSET UNITYSDK_OFFSET(0xA8A3F90)
#define F573C0ABDAE9B46B_F78304A6C407E608_OFFSET UNITYSDK_OFFSET(0xA8A2150)
#define F573C0ABDAE9B46B__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8A18B0)

inline static constexpr unsigned int F573C0ABDAE9B46B_TypeDefinitionIndex = 3410;

class F573C0ABDAE9B46B : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::Quaternion>** StaticGet_BEB26AC7B583FBAB()
	{
		return (::Il2CppArray<::UnityEngine::Quaternion>**)Il2CppClass::FromTypeDefinitionIndex(F573C0ABDAE9B46B_TypeDefinitionIndex)->GetStaticField(0xAAF0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_A8FD348771C49D1F()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(F573C0ABDAE9B46B_TypeDefinitionIndex)->GetStaticField(0xAAF8, 2);
	}
	// static const ::System::Single BBF52050894F2E54; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Quaternion BFCF5A786E5ED56C(::F573C0ABDAE9B46B_ModelOrientationMode AD0883B4E44D676B)
	{
		return ((::UnityEngine::Quaternion(*)(::F573C0ABDAE9B46B_ModelOrientationMode))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_BFCF5A786E5ED56C_OFFSET))(AD0883B4E44D676B);
	}

	static ::F573C0ABDAE9B46B_ModelOrientationMode A56DAFABCB86F848(::miHoYo::HYG::ExcelData::BEntityCfg A8159DA8B996FF9B)
	{
		return ((::F573C0ABDAE9B46B_ModelOrientationMode(*)(::miHoYo::HYG::ExcelData::BEntityCfg))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_A56DAFABCB86F848_OFFSET))(A8159DA8B996FF9B);
	}

	static ::UnityEngine::Quaternion F78304A6C407E608(::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::UnityEngine::Quaternion(*)(::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_F78304A6C407E608_OFFSET))(AB7C21B25274C244);
	}

	static ::System::Single EB0B2B362CCBDAD0(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::UnityEngine::Vector3 B054E8E6430BB0A7)
	{
		return ((::System::Single(*)(::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_EB0B2B362CCBDAD0_OFFSET))(BF4336AD773DF930, B054E8E6430BB0A7);
	}

	static ::System::Single EB0B2B362CCBDAD0_1(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::UnityEngine::Vector2 B054E8E6430BB0A7)
	{
		return ((::System::Single(*)(::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_EB0B2B362CCBDAD0_1_OFFSET))(BF4336AD773DF930, B054E8E6430BB0A7);
	}

	static ::UnityEngine::Quaternion B038BD036002B731(::F573C0ABDAE9B46B_ModelOrientationMode AD0883B4E44D676B)
	{
		return ((::UnityEngine::Quaternion(*)(::F573C0ABDAE9B46B_ModelOrientationMode))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_B038BD036002B731_OFFSET))(AD0883B4E44D676B);
	}

	static ::System::Boolean A14CAE8EBFF5ABEB(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_OFFSET))(F6F32CF7A4B970B5, A1B6624EDD6BB55A, A13EE29A747F4447);
	}

	static ::System::Boolean F5E16181BD8853F4(::System::UInt32 FCCD35E9359ED9DF, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 B42352B306ED914C, ::UnityEngine::Vector2Int BDB8D57055DF33D8, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::F573C0ABDAE9B46B_ModelOrientationMode AFC968EB795B8E31, ::miHoYo::HYG::FaceDir AB7C21B25274C244, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::F573C0ABDAE9B46B_ModelOrientationMode, ::miHoYo::HYG::FaceDir, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_F5E16181BD8853F4_OFFSET))(FCCD35E9359ED9DF, A19896A3487AC6D1, B42352B306ED914C, BDB8D57055DF33D8, F79519E2BF183ED7, AFC968EB795B8E31, AB7C21B25274C244, A1B6624EDD6BB55A, A13EE29A747F4447);
	}

	static ::System::Boolean B08158A5B2B9048C(::System::UInt64 EE3D0F7371F2D75A, ::System::UInt32 FCCD35E9359ED9DF, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 B42352B306ED914C, ::UnityEngine::Vector2Int BDB8D57055DF33D8, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::F573C0ABDAE9B46B_ModelOrientationMode AFC968EB795B8E31, ::miHoYo::HYG::FaceDir AB7C21B25274C244, ::System::Int32 A0B637322D792280, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447, ::System::Boolean F6CA657F1A8BEC37, ::System::Boolean F11C7F7CA2A75CC5)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::F573C0ABDAE9B46B_ModelOrientationMode, ::miHoYo::HYG::FaceDir, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_B08158A5B2B9048C_OFFSET))(EE3D0F7371F2D75A, FCCD35E9359ED9DF, A19896A3487AC6D1, B42352B306ED914C, BDB8D57055DF33D8, F79519E2BF183ED7, AFC968EB795B8E31, AB7C21B25274C244, A0B637322D792280, A1B6624EDD6BB55A, A13EE29A747F4447, F6CA657F1A8BEC37, F11C7F7CA2A75CC5);
	}

	static ::System::Boolean F66F7A07386C0D68(::System::String* B857138D42BBDC63, ::F573C0ABDAE9B46B_ModelOrientationMode& AD0883B4E44D676B)
	{
		return ((::System::Boolean(*)(::System::String*, ::F573C0ABDAE9B46B_ModelOrientationMode&))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_F66F7A07386C0D68_OFFSET))(B857138D42BBDC63, AD0883B4E44D676B);
	}

	static ::System::Boolean A14CAE8EBFF5ABEB_1(::System::UInt32 BD3FD64DD614DB04, ::System::UInt32 A059B881F13FA4EA, ::System::UInt64 EE3D0F7371F2D75A, ::Proto::PlaneLocationData* E233CB17C7E586FD, ::Proto::EntitySize* F79519E2BF183ED7, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::UInt64, ::Proto::PlaneLocationData*, ::Proto::EntitySize*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_1_OFFSET))(BD3FD64DD614DB04, A059B881F13FA4EA, EE3D0F7371F2D75A, E233CB17C7E586FD, F79519E2BF183ED7, A1B6624EDD6BB55A, A13EE29A747F4447);
	}

	static ::System::Boolean AA738B1B6EDB0527(::F573C0ABDAE9B46B_TransformType F001312809ED3B48, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1)
	{
		return ((::System::Boolean(*)(::F573C0ABDAE9B46B_TransformType, ::miHoYo::HYG::PlaneSrcType))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_AA738B1B6EDB0527_OFFSET))(F001312809ED3B48, A19896A3487AC6D1);
	}

	static ::System::Boolean A14CAE8EBFF5ABEB_2(::F573C0ABDAE9B46B_TransformType F001312809ED3B48, ::F573C0ABDAE9B46B_ModelOrientationMode AFC968EB795B8E31, ::UnityEngine::Vector3 A9B543FB0CE9D405, ::System::UInt64 EE3D0F7371F2D75A, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447)
	{
		return ((::System::Boolean(*)(::F573C0ABDAE9B46B_TransformType, ::F573C0ABDAE9B46B_ModelOrientationMode, ::UnityEngine::Vector3, ::System::UInt64, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_2_OFFSET))(F001312809ED3B48, AFC968EB795B8E31, A9B543FB0CE9D405, EE3D0F7371F2D75A, E233CB17C7E586FD, F79519E2BF183ED7, A1B6624EDD6BB55A, A13EE29A747F4447);
	}

	static ::UnityEngine::Vector3 ECA6932AFAC316F2(::System::Char FB1650870B541E3E)
	{
		return ((::UnityEngine::Vector3(*)(::System::Char))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_ECA6932AFAC316F2_OFFSET))(FB1650870B541E3E);
	}

	static ::System::Boolean F29B761F89BC1CE0(::System::UInt64 EE3D0F7371F2D75A, ::System::UInt32 FCCD35E9359ED9DF, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 B42352B306ED914C, ::UnityEngine::Vector2Int BDB8D57055DF33D8, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::F573C0ABDAE9B46B_ModelOrientationMode AFC968EB795B8E31, ::miHoYo::HYG::FaceDir AB7C21B25274C244, ::System::Int32 A0B637322D792280, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447, ::System::Boolean F6CA657F1A8BEC37)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::F573C0ABDAE9B46B_ModelOrientationMode, ::miHoYo::HYG::FaceDir, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Boolean))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_F29B761F89BC1CE0_OFFSET))(EE3D0F7371F2D75A, FCCD35E9359ED9DF, A19896A3487AC6D1, B42352B306ED914C, BDB8D57055DF33D8, F79519E2BF183ED7, AFC968EB795B8E31, AB7C21B25274C244, A0B637322D792280, A1B6624EDD6BB55A, A13EE29A747F4447, F6CA657F1A8BEC37);
	}

	static ::UnityEngine::Vector3 A80A849A860A58EB(::UnityEngine::Vector2Int BDB8D57055DF33D8)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_A80A849A860A58EB_OFFSET))(BDB8D57055DF33D8);
	}

	static ::System::Boolean A14CAE8EBFF5ABEB_3(::F573C0ABDAE9B46B_TransformType F001312809ED3B48, ::F573C0ABDAE9B46B_ModelOrientationMode AFC968EB795B8E31, ::UnityEngine::Vector3 A9B543FB0CE9D405, ::System::UInt64 EE3D0F7371F2D75A, ::Proto::PlaneLocationData* E233CB17C7E586FD, ::Proto::EntitySize* F79519E2BF183ED7, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447)
	{
		return ((::System::Boolean(*)(::F573C0ABDAE9B46B_TransformType, ::F573C0ABDAE9B46B_ModelOrientationMode, ::UnityEngine::Vector3, ::System::UInt64, ::Proto::PlaneLocationData*, ::Proto::EntitySize*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_3_OFFSET))(F001312809ED3B48, AFC968EB795B8E31, A9B543FB0CE9D405, EE3D0F7371F2D75A, E233CB17C7E586FD, F79519E2BF183ED7, A1B6624EDD6BB55A, A13EE29A747F4447);
	}

	static ::F573C0ABDAE9B46B_ModelOrientationMode A56DAFABCB86F848_1(::System::UInt32 F6551991E808B202, ::System::UInt32 EB158AE704913530)
	{
		return ((::F573C0ABDAE9B46B_ModelOrientationMode(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_A56DAFABCB86F848_1_OFFSET))(F6551991E808B202, EB158AE704913530);
	}

	static ::System::Single E26A5DB7407DF1D1(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::UnityEngine::Vector2Int BDB8D57055DF33D8, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::System::Single(*)(::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_E26A5DB7407DF1D1_OFFSET))(BF4336AD773DF930, BDB8D57055DF33D8, F79519E2BF183ED7, AB7C21B25274C244);
	}

	static ::System::Boolean A14CAE8EBFF5ABEB_4(::Proto::EntityData* F6F32CF7A4B970B5, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447)
	{
		return ((::System::Boolean(*)(::Proto::EntityData*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_4_OFFSET))(F6F32CF7A4B970B5, A1B6624EDD6BB55A, A13EE29A747F4447);
	}

	static ::System::Single EB0B2B362CCBDAD0_2(::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::UnityEngine::Vector2Int AA2E58F15FFC3D79)
	{
		return ((::System::Single(*)(::miHoYo::HYG::AbstractPlaneData*, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_EB0B2B362CCBDAD0_2_OFFSET))(BF4336AD773DF930, AA2E58F15FFC3D79);
	}

	static ::System::Boolean A14CAE8EBFF5ABEB_5(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::F573C0ABDAE9B46B_TransformType B96C7D626162D1D1, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::F573C0ABDAE9B46B_TransformType, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_5_OFFSET))(F6F32CF7A4B970B5, B96C7D626162D1D1, A1B6624EDD6BB55A, A13EE29A747F4447);
	}

	static ::System::Boolean A14CAE8EBFF5ABEB_6(::System::UInt32 BD3FD64DD614DB04, ::System::UInt32 A059B881F13FA4EA, ::System::UInt64 EE3D0F7371F2D75A, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper E233CB17C7E586FD, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::UInt64, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper, ::UnityEngine::Vector2Int, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_A14CAE8EBFF5ABEB_6_OFFSET))(BD3FD64DD614DB04, A059B881F13FA4EA, EE3D0F7371F2D75A, E233CB17C7E586FD, F79519E2BF183ED7, A1B6624EDD6BB55A, A13EE29A747F4447);
	}

	static ::UnityEngine::Vector3 ECFC1062FD76DA18(::UnityEngine::Vector2Int BDB8D57055DF33D8, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::UnityEngine::Quaternion B23575F9F099912A)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + F573C0ABDAE9B46B_ECFC1062FD76DA18_OFFSET))(BDB8D57055DF33D8, F79519E2BF183ED7, B23575F9F099912A);
	}
};
