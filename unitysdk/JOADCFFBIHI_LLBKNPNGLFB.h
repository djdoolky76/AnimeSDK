#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOADCFFBIHI;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ShaderVariantCollection; }

#define JOADCFFBIHI_LLBKNPNGLFB_CAOHAGDEKAO_OFFSET UNITYSDK_OFFSET(0x163E98E0)
#define JOADCFFBIHI_LLBKNPNGLFB__CTOR_OFFSET UNITYSDK_OFFSET(0x163E98D0)

inline static constexpr unsigned int JOADCFFBIHI_LLBKNPNGLFB_TypeDefinitionIndex = 67594;

class JOADCFFBIHI_LLBKNPNGLFB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::ShaderVariantCollection*>* MGGIMONGJKH; // 0x10
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_LLBKNPNGLFB__CTOR_OFFSET))(this);
	}

	::System::Void CAOHAGDEKAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_LLBKNPNGLFB_CAOHAGDEKAO_OFFSET))(this);
	}
};
