#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/RectTransform_Axis.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_MONOGAMEPADBASELIST_NNLEBENHLKI_PNAOJLPBGED_OFFSET UNITYSDK_OFFSET(0x7FC6A0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadBaseList_NNLEBENHLKI_TypeDefinitionIndex = 59487;

	struct alignas(8) MonoGamepadBaseList_NNLEBENHLKI
	{
		::System::Int32 DOJEJEIFOEJ; // 0x10
		::System::Int32 OCCPBCBOEGM; // 0x14
		::System::Int32 ACDJLBJAJEE; // 0x18
		::UnityEngine::RectTransform_Axis LKNBHILKDBC; // 0x1C
		::UnityEngine::RectTransform_Axis IAJLLGEFFHN; // 0x20
		::System::Byte _padding0[0x4];
		::System::Func_2<::System::Int32, ::System::Boolean>* NBKBPDGPIPP; // 0x28

		::System::Boolean PNAOJLPBGED(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADBASELIST_NNLEBENHLKI_PNAOJLPBGED_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
