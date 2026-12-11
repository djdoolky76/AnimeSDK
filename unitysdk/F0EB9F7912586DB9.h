#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define F0EB9F7912586DB9_B09A6FD7D86AFE90_OFFSET UNITYSDK_OFFSET(0xC669A30)
#define F0EB9F7912586DB9_B5DF96230C60BD1D_OFFSET UNITYSDK_OFFSET(0xC669B50)
#define F0EB9F7912586DB9__CCTOR_OFFSET UNITYSDK_OFFSET(0xC66B670)

inline static constexpr unsigned int F0EB9F7912586DB9_TypeDefinitionIndex = 13669;

class F0EB9F7912586DB9 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet_A19B983FB1E950FD()
	{
		return (::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(F0EB9F7912586DB9_TypeDefinitionIndex)->GetStaticField(0xF808, 2);
	}
	// static const ::System::Single E79F9D4789266217; // 0x0
	// static const ::System::Single B7781CF62DA21C9F; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F0EB9F7912586DB9__CCTOR_OFFSET))();
	}

	static ::System::Boolean B09A6FD7D86AFE90()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F0EB9F7912586DB9_B09A6FD7D86AFE90_OFFSET))();
	}

	static ::System::Void B5DF96230C60BD1D(::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E85F03E480533AF4, ::System::Collections::Generic::List_1<::UnityEngine::Bounds>* B3559C63CA8F5415)
	{
		return ((::System::Void(*)(::UnityEngine::Bounds, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::System::Collections::Generic::List_1<::UnityEngine::Bounds>*))((::PBYTE)hIl2Cpp + F0EB9F7912586DB9_B5DF96230C60BD1D_OFFSET))(A8ED4D0DFAAA0FDA, E85F03E480533AF4, B3559C63CA8F5415);
	}
};
