#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class E25720446FCDD920;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AC636480EFE4A540_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC1F69C0)
#define AC636480EFE4A540_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC1F6B50)
#define AC636480EFE4A540_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC1F6770)
#define AC636480EFE4A540_F72F26632A84FC2E_OFFSET UNITYSDK_OFFSET(0xC1F69D0)
#define AC636480EFE4A540_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC1F6910)
#define AC636480EFE4A540__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1F68C0)
#define AC636480EFE4A540__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F68B0)

inline static constexpr unsigned int AC636480EFE4A540_TypeDefinitionIndex = 11941;

class AC636480EFE4A540 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>** StaticGet_A07722D28D2C81F9()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>**)Il2CppClass::FromTypeDefinitionIndex(AC636480EFE4A540_TypeDefinitionIndex)->GetStaticField(0xEF68, 2);
	}
	::E25720446FCDD920* AA562C82CACA788C; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC636480EFE4A540__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AC636480EFE4A540__CCTOR_OFFSET))();
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC636480EFE4A540_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC636480EFE4A540_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC636480EFE4A540_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F72F26632A84FC2E()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC636480EFE4A540_F72F26632A84FC2E_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC636480EFE4A540_B733EEAA29E5306F_OFFSET))(this);
	}
};
