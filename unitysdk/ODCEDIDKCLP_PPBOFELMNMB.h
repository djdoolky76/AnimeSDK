#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENMFPGADBHF.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODCEDIDKCLP_PPBOFELMNMB_ILIJNIKLNIM_OFFSET UNITYSDK_OFFSET(0x201DE2E0)
#define ODCEDIDKCLP_PPBOFELMNMB__CTOR_OFFSET UNITYSDK_OFFSET(0x201DE2D0)

inline static constexpr unsigned int ODCEDIDKCLP_PPBOFELMNMB_TypeDefinitionIndex = 98444;

class ODCEDIDKCLP_PPBOFELMNMB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ENMFPGADBHF>* KGJKGFJEKGH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEDIDKCLP_PPBOFELMNMB__CTOR_OFFSET))(this);
	}

	::System::Void ILIJNIKLNIM(::System::Collections::Generic::List_1<::ENMFPGADBHF>* FBFMGOHEDNJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ENMFPGADBHF>*))((::PBYTE)hIl2Cpp + ODCEDIDKCLP_PPBOFELMNMB_ILIJNIKLNIM_OFFSET))(this, FBFMGOHEDNJ);
	}
};
