#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDAPJHHMEHM_EIIDFGKKIDA__CTOR_OFFSET UNITYSDK_OFFSET(0x15720D40)

inline static constexpr unsigned int FDAPJHHMEHM_EIIDFGKKIDA_TypeDefinitionIndex = 61220;

class FDAPJHHMEHM_EIIDFGKKIDA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* EEKEPPKCNKL; // 0x10
	::System::Boolean EOJBCBLLPCO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPJHHMEHM_EIIDFGKKIDA__CTOR_OFFSET))(this);
	}
};
