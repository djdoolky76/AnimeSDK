#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define CHELHIINLLH_IPJGHNNHCLP_EXECUTE_OFFSET UNITYSDK_OFFSET(0x883740)
#define CHELHIINLLH_IPJGHNNHCLP_HCKINFMBCJJ_OFFSET UNITYSDK_OFFSET(0x1B59A9F0)

inline static constexpr unsigned int CHELHIINLLH_IPJGHNNHCLP_TypeDefinitionIndex = 95137;

struct alignas(8) CHELHIINLLH_IPJGHNNHCLP
{
	::UnityEngine::Vector3 BDEPHJPBNHJ; // 0x10
	::System::Single JIFKLPMPILA; // 0x1C
	::Unity::Collections::NativeArray_1<::System::Object*> GLGLDJLPKOA; // 0x20

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHELHIINLLH_IPJGHNNHCLP_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::System::Single HCKINFMBCJJ(::System::Single LDCCKBNJNJI, ::System::Single KDGLIEKCDJB, ::System::Single MCNEKGJFPEL)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CHELHIINLLH_IPJGHNNHCLP_HCKINFMBCJJ_OFFSET))(LDCCKBNJNJI, KDGLIEKCDJB, MCNEKGJFPEL);
	}
};
