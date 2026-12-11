#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/MeshingUtil_UnderSideTile.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_ADDNODE_1_OFFSET UNITYSDK_OFFSET(0xBFC4580)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_ADDNODE_OFFSET UNITYSDK_OFFSET(0xBFAF8E0)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_CALCULATE_OFFSET UNITYSDK_OFFSET(0xBFAFA30)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_CHECKIFCANUNDERSIDENODESPREAD_OFFSET UNITYSDK_OFFSET(0xBFC43A0)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_GENERATEUNDERSIDESPREADNODE_OFFSET UNITYSDK_OFFSET(0xBFC42F0)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_GETNODE_OFFSET UNITYSDK_OFFSET(0xBFAFD10)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_GET_CHECKIFCANUNDERSIDENODESPREAD_OFFSET UNITYSDK_OFFSET(0xBFC4210)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_GET_GENERATEUNDERSIDESPREADNODE_OFFSET UNITYSDK_OFFSET(0xBFC41A0)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_GET_PROCESSUNDERSIDENODEVALUEAFTERSPREAD_OFFSET UNITYSDK_OFFSET(0xBFC4280)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_ISNODEGENERATED_OFFSET UNITYSDK_OFFSET(0xBFAFC40)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_ISNODEINDEXVALID_OFFSET UNITYSDK_OFFSET(0xBFC4690)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_PROCESSUNDERSIDENODEVALUEAFTERSPREAD_OFFSET UNITYSDK_OFFSET(0xBFC44B0)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_REMOVENODE_OFFSET UNITYSDK_OFFSET(0xBFC4760)
#define MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER__CTOR_OFFSET UNITYSDK_OFFSET(0xBFAF5C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MeshingUtil_UnderSideEdgeCalculater_TypeDefinitionIndex = 1213;

	class MeshingUtil_UnderSideEdgeCalculater : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* nodes; // 0x10
		::System::Func_3<::System::Int32, ::System::Int32, ::System::Object*>* _generateUnderSideSpreadNode; // 0x18
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* allValidTiles; // 0x20
		::System::Object* _checkIfCanUnderSideNodeSpread; // 0x28
		::System::Object* spreadState; // 0x30
		::System::Object* _processUnderSideNodeValueAfterSpread; // 0x38
		::System::Single maxSpreadDistance; // 0x40

		::System::Void _ctor(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Tile::TVector2Int>* F9491D2566F97608)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER__CTOR_OFFSET))(this, F9491D2566F97608);
		}

		::System::Func_3<::System::Int32, ::System::Int32, ::System::Object*>* get_generateUnderSideSpreadNode()
		{
			return ((::System::Func_3<::System::Int32, ::System::Int32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_GET_GENERATEUNDERSIDESPREADNODE_OFFSET))(this);
		}

		::System::Object* get_checkIfCanUnderSideNodeSpread()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_GET_CHECKIFCANUNDERSIDENODESPREAD_OFFSET))(this);
		}

		::System::Object* get_processUnderSideNodeValueAfterSpread()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_GET_PROCESSUNDERSIDENODEVALUEAFTERSPREAD_OFFSET))(this);
		}

		::System::Void AddNode(::miHoYo::HYG::Tile::TVector2Int B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_ADDNODE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void Calculate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_CALCULATE_OFFSET))(this);
		}

		::miHoYo::HYG::MeshingUtil_UnderSideTile GenerateUnderSideSpreadNode(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::miHoYo::HYG::MeshingUtil_UnderSideTile(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_GENERATEUNDERSIDESPREADNODE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Boolean CheckIfCanUnderSideNodeSpread(::System::Object* B05D91245DA4A99C, ::System::Object* A41901FC4B049A2D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_CHECKIFCANUNDERSIDENODESPREAD_OFFSET))(this, B05D91245DA4A99C, A41901FC4B049A2D);
		}

		::miHoYo::HYG::MeshingUtil_UnderSideTile ProcessUnderSideNodeValueAfterSpread(::System::Object* B05D91245DA4A99C, ::System::Object* A41901FC4B049A2D)
		{
			return ((::miHoYo::HYG::MeshingUtil_UnderSideTile(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_PROCESSUNDERSIDENODEVALUEAFTERSPREAD_OFFSET))(this, B05D91245DA4A99C, A41901FC4B049A2D);
		}

		::System::Void AddNode_1(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_ADDNODE_1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, E195662459BB85EA);
		}

		::System::Object* GetNode(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_GETNODE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Boolean IsNodeGenerated(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_ISNODEGENERATED_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Boolean IsNodeIndexValid(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_ISNODEINDEXVALID_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Boolean RemoveNode(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_UNDERSIDEEDGECALCULATER_REMOVENODE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
