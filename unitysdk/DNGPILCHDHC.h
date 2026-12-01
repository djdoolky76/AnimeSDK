#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCANMHIBHDC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define DNGPILCHDHC_IIGAKIDOIMB_OFFSET UNITYSDK_OFFSET(0x17082BE0)
#define DNGPILCHDHC_IIKGLHMJEFO_OFFSET UNITYSDK_OFFSET(0x17082C00)
#define DNGPILCHDHC__CTOR_OFFSET UNITYSDK_OFFSET(0x17082BB0)

inline static constexpr unsigned int DNGPILCHDHC_TypeDefinitionIndex = 50537;

class DNGPILCHDHC : public ::System::Object
{
public:
	::System::Func_2<::System::Int32, ::System::Boolean>* NFAPPEGAOFD; // 0x10
	::System::Action_1<::System::Int32>* OEOGDHPFELH; // 0x18
	::System::Int32 KFIEEOAGFOJ; // 0x20
	::System::Int32 IKMKIFGMEAL; // 0x24
	::UnityEngine::Vector3 PPIGGNLJKBH; // 0x28
	::CCANMHIBHDC LIOBPLMAHLE; // 0x34
	::System::Boolean BEJOEJKPFNN; // 0x38
	::System::Byte _padding0[0x7];
	::System::UInt64 CJDHHKACOIJ; // 0x40

	::System::Void _ctor(::System::UInt64 CJDHHKACOIJ, ::System::Int32 KFIEEOAGFOJ, ::UnityEngine::Vector3 GBHKNHPGKHK, ::System::Action_1<::System::Int32>* OEOGDHPFELH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::UnityEngine::Vector3, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DNGPILCHDHC__CTOR_OFFSET))(this, CJDHHKACOIJ, KFIEEOAGFOJ, GBHKNHPGKHK, OEOGDHPFELH);
	}

	::UnityEngine::Vector3 IIGAKIDOIMB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGPILCHDHC_IIGAKIDOIMB_OFFSET))(this);
	}

	::System::String* IIKGLHMJEFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGPILCHDHC_IIKGLHMJEFO_OFFSET))(this);
	}
};
