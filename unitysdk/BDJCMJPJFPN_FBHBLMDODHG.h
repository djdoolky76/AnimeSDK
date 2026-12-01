#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFBLDENBAEN.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define BDJCMJPJFPN_FBHBLMDODHG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x840020)

inline static constexpr unsigned int BDJCMJPJFPN_FBHBLMDODHG_TypeDefinitionIndex = 94855;

struct alignas(8) BDJCMJPJFPN_FBHBLMDODHG
{
	::Unity::Collections::NativeList_1<::DFBLDENBAEN> EHLAHINFIOF; // 0x10
	::System::Byte _padding0[0x8];
	::System::Object* IDPMKLEEIGF; // 0x20
	::System::Byte _padding1[0x10];
	::UnityEngine::Vector3 LCLPCOEIIFJ; // 0x38

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BDJCMJPJFPN_FBHBLMDODHG_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
