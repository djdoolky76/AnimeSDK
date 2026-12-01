#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_UIBIDKINGROLEJOINPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCD18E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingRoleJoinParam_TypeDefinitionIndex = 50644;

	class UIBidKingRoleJoinParam : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 AvatarID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGROLEJOINPARAM__CTOR_OFFSET))(this);
		}
	};
}
