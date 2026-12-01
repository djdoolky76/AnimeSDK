#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKNBBOEBEBF.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define LMFKEMHGLMK_AGFHCPHFOCH_OFFSET UNITYSDK_OFFSET(0x12E65FC0)
#define LMFKEMHGLMK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x12E66120)
#define LMFKEMHGLMK_NPIENAKBAPP_OFFSET UNITYSDK_OFFSET(0x12E66110)
#define LMFKEMHGLMK__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E66040)
#define LMFKEMHGLMK__CTOR_OFFSET UNITYSDK_OFFSET(0x12E65F00)

inline static constexpr unsigned int LMFKEMHGLMK_TypeDefinitionIndex = 53969;

class LMFKEMHGLMK
{
public:
	static ::LMFKEMHGLMK** StaticGet_PAJFIBDFCFJ()
	{
		return (::LMFKEMHGLMK**)Il2CppClass::FromTypeDefinitionIndex(LMFKEMHGLMK_TypeDefinitionIndex)->GetStaticField(0x49190);
	}
	::System::Func_2<::LMFKEMHGLMK*, ::System::Boolean>* FIEEGIEJGLJ; // 0x18

	::System::Void _ctor(::KKNBBOEBEBF& DKBLIOMBGGO, ::KKNBBOEBEBF& GAKHJKDFPAH, ::System::Func_2<::LMFKEMHGLMK*, ::System::Boolean>* CDAAIFNAIMO)
	{
		return ((::System::Void(*)(::PVOID, ::KKNBBOEBEBF&, ::KKNBBOEBEBF&, ::System::Func_2<::LMFKEMHGLMK*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + LMFKEMHGLMK__CTOR_OFFSET))(this, DKBLIOMBGGO, GAKHJKDFPAH, CDAAIFNAIMO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMFKEMHGLMK__CCTOR_OFFSET))();
	}

	::System::Boolean AGFHCPHFOCH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFKEMHGLMK_AGFHCPHFOCH_OFFSET))(this);
	}

	::System::Boolean NPIENAKBAPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFKEMHGLMK_NPIENAKBAPP_OFFSET))(this);
	}

	static ::LMFKEMHGLMK* FCMCFAJKCED(::KKNBBOEBEBF& DKBLIOMBGGO, ::KKNBBOEBEBF& GAKHJKDFPAH, ::System::Func_2<::LMFKEMHGLMK*, ::System::Boolean>* CDAAIFNAIMO)
	{
		return ((::LMFKEMHGLMK*(*)(::KKNBBOEBEBF&, ::KKNBBOEBEBF&, ::System::Func_2<::LMFKEMHGLMK*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + LMFKEMHGLMK_FCMCFAJKCED_OFFSET))(DKBLIOMBGGO, GAKHJKDFPAH, CDAAIFNAIMO);
	}
};
