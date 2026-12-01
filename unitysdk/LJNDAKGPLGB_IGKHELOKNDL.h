#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DDICKALGJPD;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define LJNDAKGPLGB_IGKHELOKNDL_KNNHHEICLHA_OFFSET UNITYSDK_OFFSET(0x1681DC50)
#define LJNDAKGPLGB_IGKHELOKNDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1681DC40)

inline static constexpr unsigned int LJNDAKGPLGB_IGKHELOKNDL_TypeDefinitionIndex = 75825;

class LJNDAKGPLGB_IGKHELOKNDL : public ::System::Object
{
public:
	::System::Action_3<::System::Boolean, ::System::Boolean, ::DDICKALGJPD*>* JCIKABODNLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_IGKHELOKNDL__CTOR_OFFSET))(this);
	}

	::System::Void KNNHHEICLHA(::System::Boolean MDIDIAOPKEI, ::DDICKALGJPD* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::DDICKALGJPD*))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_IGKHELOKNDL_KNNHHEICLHA_OFFSET))(this, MDIDIAOPKEI, FNBDDGINFIM);
	}
};
