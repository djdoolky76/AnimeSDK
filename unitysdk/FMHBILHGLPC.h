#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLEAAMOGFFL.h"
#include "unitysdk/Foundation/Container/HierarchicalHashGrid2D_2.h"
#include "unitysdk/Foundation/Container/NativeHashSet_2.h"
#include "unitysdk/IJNDNJOGLFA.h"
#include "unitysdk/KKHGDABCJIC.h"
#include "unitysdk/NPCCrowd/Ability/NPCEntityNativeData.h"
#include "unitysdk/NPCCrowd/Ability/NavigationObstacleItem.h"
#include "unitysdk/NPCCrowd/Ability/NavigationObstacleItemEqualsFunc.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FMHBILHGLPC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7DFCB0)
#define FMHBILHGLPC_MOHHMKFDHKK_OFFSET UNITYSDK_OFFSET(0x1574EFD0)
#define FMHBILHGLPC_NACHGPHIKOG_OFFSET UNITYSDK_OFFSET(0x1574EF20)

inline static constexpr unsigned int FMHBILHGLPC_TypeDefinitionIndex = 40686;

struct alignas(8) FMHBILHGLPC
{
	::Foundation::Container::HierarchicalHashGrid2D_2<::NPCCrowd::Ability::NavigationObstacleItem, ::NPCCrowd::Ability::NavigationObstacleItemEqualsFunc> KNNIGAHOEDE; // 0x10
	::System::Byte _padding0[0x48];
	::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData> OOBFOACNPBE; // 0x60
	::System::Byte _padding1[0x18];
	::UnityEngine::PhysicsScene GMKOCKJGPLD; // 0x80
	::System::Int32 HMNNPLMBBEH; // 0x84
	::Unity::Collections::NativeArray_1<::BLEAAMOGFFL> DEFGOMIBBJF; // 0x88
	::System::Byte _padding2[0x8];
	::Unity::Collections::NativeArray_1<::IJNDNJOGLFA> FOFIIEOJJEH; // 0x98
	::System::Byte _padding3[0x8];
	::Unity::Collections::NativeArray_1<::KKHGDABCJIC> GMGLADDCAGH; // 0xA8
	::System::Byte _padding4[0x8];
	::System::Single IHAACAGPFPB; // 0xB8

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FMHBILHGLPC_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::UnityEngine::Bounds NACHGPHIKOG(::UnityEngine::Vector3 BLBCOPPEGPJ, ::System::Single GCLGPANBPLF)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FMHBILHGLPC_NACHGPHIKOG_OFFSET))(BLBCOPPEGPJ, GCLGPANBPLF);
	}

	static ::UnityEngine::Bounds MOHHMKFDHKK(::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Single GCLGPANBPLF, ::System::Single FLLMFNMHKCA)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FMHBILHGLPC_MOHHMKFDHKK_OFFSET))(BLBCOPPEGPJ, KOJOGEIJCOL, GCLGPANBPLF, FLLMFNMHKCA);
	}
};
