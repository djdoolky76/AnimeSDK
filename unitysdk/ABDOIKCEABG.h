#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLCDELABNM.h"
#include "unitysdk/IDFLCEBDOEE.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccess.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ABDOIKCEABG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x832300)
#define ABDOIKCEABG_POBCPEFKEPK_OFFSET UNITYSDK_OFFSET(0x179A28A0)

inline static constexpr unsigned int ABDOIKCEABG_TypeDefinitionIndex = 60382;

struct alignas(8) ABDOIKCEABG
{
	::Unity::Collections::NativeArray_1<::IDFLCEBDOEE> GGDALJNCDKN; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::BDLCDELABNM> JODDFHAFLJF; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::System::Boolean> JOGJODHKIHO; // 0x30
	::System::Byte _padding2[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Bounds> AKHHMPEKHBI; // 0x40
	::System::Byte _padding3[0x8];
	::Unity::Collections::NativeArray_1<::System::Boolean> BPAOACEDHPM; // 0x50
	::System::Byte _padding4[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Bounds> PJCALIELHMB; // 0x60
	::System::Byte _padding5[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Bounds> HOCIDDDJPLJ; // 0x70
	::System::Byte _padding6[0x8];
	::Unity::Collections::NativeArray_1<::System::Boolean> PGNMOFNEGAG; // 0x80

	::System::Void Execute(::System::Int32 FNAFPLLBPPB, ::UnityEngine::Jobs::TransformAccess OEPKJEENNNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Jobs::TransformAccess))((::PBYTE)hIl2Cpp + ABDOIKCEABG_EXECUTE_OFFSET))(this, FNAFPLLBPPB, OEPKJEENNNP);
	}

	static ::System::Boolean POBCPEFKEPK(::UnityEngine::Matrix4x4 FFGJHCKLDFF, ::UnityEngine::Bounds JHCLEFKEIAE, ::UnityEngine::Bounds PNMFOKAHPHG, ::UnityEngine::Vector3 DKMPFCGALJJ, ::System::Single KCEBMGFDHPJ, ::System::Single NMANBDGJGIP, ::UnityEngine::Bounds& IGEAMPJBHBM, ::System::Single& DFLEGMJLPFE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Bounds, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Bounds&, ::System::Single&))((::PBYTE)hIl2Cpp + ABDOIKCEABG_POBCPEFKEPK_OFFSET))(FFGJHCKLDFF, JHCLEFKEIAE, PNMFOKAHPHG, DKMPFCGALJJ, KCEBMGFDHPJ, NMANBDGJGIP, IGEAMPJBHBM, DFLEGMJLPFE);
	}
};
