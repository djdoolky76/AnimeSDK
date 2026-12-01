#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class EIGMKIAJGMI;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }

#define EIGMKIAJGMI_BCANAOPMMFI_MLECJEJDBEB_OFFSET UNITYSDK_OFFSET(0x16D48FA0)
#define EIGMKIAJGMI_BCANAOPMMFI__CTOR_OFFSET UNITYSDK_OFFSET(0x16D47300)

inline static constexpr unsigned int EIGMKIAJGMI_BCANAOPMMFI_TypeDefinitionIndex = 42432;

class EIGMKIAJGMI_BCANAOPMMFI : public ::System::Object
{
public:
	::EIGMKIAJGMI* FNBOEMNMCMG; // 0x10
	::System::Action_2<::System::Boolean, ::EIGMKIAJGMI*>* LDLOOOFLGAK; // 0x18
	::System::String* EBAJLBPDEHO; // 0x20
	::System::Int32 KCFHBJCKGMH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_BCANAOPMMFI__CTOR_OFFSET))(this);
	}

	::System::Void MLECJEJDBEB(::Foundation::AssetPath PNMFOKAHPHG, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + EIGMKIAJGMI_BCANAOPMMFI_MLECJEJDBEB_OFFSET))(this, PNMFOKAHPHG, GMMOMGHMCJI);
	}
};
