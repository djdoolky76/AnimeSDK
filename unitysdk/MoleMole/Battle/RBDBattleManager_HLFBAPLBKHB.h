#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"

namespace System { class Object; }

#define MOLEMOLE_BATTLE_RBDBATTLEMANAGER_HLFBAPLBKHB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7E5320)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int RBDBattleManager_HLFBAPLBKHB_TypeDefinitionIndex = 48124;

	struct alignas(8) RBDBattleManager_HLFBAPLBKHB
	{
		::UnityEngine::PhysicsScene FILFPALLIKL; // 0x10
		::System::Byte _padding0[0x4];
		::Unity::Collections::NativeArray_1<::System::Object*> JNCEPKGINBN; // 0x18

		::System::Void Execute(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_RBDBATTLEMANAGER_HLFBAPLBKHB_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
