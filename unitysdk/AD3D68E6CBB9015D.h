#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BF8A2D72801BC08B_BBA566124B5DEB97.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

class BD9A91D759258DD7;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define AD3D68E6CBB9015D_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xADFFC80)
#define AD3D68E6CBB9015D_E93E318F7B6F0B26_OFFSET UNITYSDK_OFFSET(0xADFFBB0)
#define AD3D68E6CBB9015D_EA49F95AEBDEE542_OFFSET UNITYSDK_OFFSET(0xADFFBD0)
#define AD3D68E6CBB9015D_F69E3897032C82E7_OFFSET UNITYSDK_OFFSET(0xADFF630)
#define AD3D68E6CBB9015D_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xADFF810)
#define AD3D68E6CBB9015D__CCTOR_OFFSET UNITYSDK_OFFSET(0xADFFC70)
#define AD3D68E6CBB9015D__CTOR_OFFSET UNITYSDK_OFFSET(0xADFF8D0)

inline static constexpr unsigned int AD3D68E6CBB9015D_TypeDefinitionIndex = 5285;

class AD3D68E6CBB9015D : public ::System::Object
{
public:
	static ::UnityEngine::Color* StaticGet_F6B0B8378EB6C85B()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(AD3D68E6CBB9015D_TypeDefinitionIndex)->GetStaticField(0x7ABC, 1);
	}
	::miHoYo::HYG::Entities::EditingEntityData FD264EBB01AD47AD; // 0x10
	::Il2CppArray<::UnityEngine::Vector2Int>* FC2FF30FC57EEA61; // 0x6B0
	::System::Collections::Generic::List_1<::System::Object*>* E8C9DB7625D3B2CC; // 0x6B8
	::Il2CppArray<::BD9A91D759258DD7*>* FCFF475B4C5F8555; // 0x6C0
	::miHoYo::HYG::Entities::EntityManager* EEDB5E06C0FD07D5; // 0x6C8
	::miHoYo::HYG::FaceDir BEF1B9E17A1F0236; // 0x6D0
	::UnityEngine::Vector2Int AF7FDBDFA5C7B3A5; // 0x6D4
	::BF8A2D72801BC08B_BBA566124B5DEB97 F31F7500D2F8F022; // 0x6DC
	::UnityEngine::Vector2Int F8B7CDBD24BA444A; // 0x6E4

	::System::Void _ctor(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::miHoYo::HYG::Entities::EditingEntityData B73A7CBBF1D60FDA, ::System::Collections::Generic::List_1<::BD9A91D759258DD7*>* E8B66F5C1BEB1AAD, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* E8C17FB08ADE9AF0, ::UnityEngine::Vector2Int AF78CCBDE604A425, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::miHoYo::HYG::FaceDir BCE7ABB9696C7107)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager*, ::miHoYo::HYG::Entities::EditingEntityData, ::System::Collections::Generic::List_1<::BD9A91D759258DD7*>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + AD3D68E6CBB9015D__CTOR_OFFSET))(this, E2A68BFF96216418, B73A7CBBF1D60FDA, E8B66F5C1BEB1AAD, E8C17FB08ADE9AF0, AF78CCBDE604A425, F0C4195D45FF4AC5, BCE7ABB9696C7107);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AD3D68E6CBB9015D__CCTOR_OFFSET))();
	}

	::System::Void F69E3897032C82E7(::UnityEngine::Vector2Int E8920379F5589FA7, ::miHoYo::HYG::FaceDir BDAB0EE076247736)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + AD3D68E6CBB9015D_F69E3897032C82E7_OFFSET))(this, E8920379F5589FA7, BDAB0EE076247736);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD3D68E6CBB9015D_F9F7B2FD87445509_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E93E318F7B6F0B26()
	{
		return ((::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper(*)(::PVOID))((::PBYTE)hIl2Cpp + AD3D68E6CBB9015D_E93E318F7B6F0B26_OFFSET))(this);
	}

	::System::Void EA49F95AEBDEE542()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD3D68E6CBB9015D_EA49F95AEBDEE542_OFFSET))(this);
	}

	::System::Boolean AAF6F7449369C67D(::UnityEngine::Vector2Int E8920379F5589FA7, ::miHoYo::HYG::FaceDir BDAB0EE076247736, ::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>* B3E64094A6090B3A)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::System::Collections::Generic::HashSet_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + AD3D68E6CBB9015D_AAF6F7449369C67D_OFFSET))(this, E8920379F5589FA7, BDAB0EE076247736, B3E64094A6090B3A);
	}
};
