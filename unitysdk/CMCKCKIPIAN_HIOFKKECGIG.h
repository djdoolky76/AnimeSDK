#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PJLDOODPECB;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define CMCKCKIPIAN_HIOFKKECGIG_AJDDJLNNPEO_OFFSET UNITYSDK_OFFSET(0x103E5E40)
#define CMCKCKIPIAN_HIOFKKECGIG_EHDKAOFBLND_OFFSET UNITYSDK_OFFSET(0x103E5B60)
#define CMCKCKIPIAN_HIOFKKECGIG__CTOR_OFFSET UNITYSDK_OFFSET(0x103E5B50)

inline static constexpr unsigned int CMCKCKIPIAN_HIOFKKECGIG_TypeDefinitionIndex = 45307;

class CMCKCKIPIAN_HIOFKKECGIG : public ::System::Object
{
public:
	::System::Action_1<::System::Action*>* FBOBPCBMJCP; // 0x10
	::System::Int32 MNICDDOECDD; // 0x18
	::System::Boolean IODBKKOPHCF; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_HIOFKKECGIG__CTOR_OFFSET))(this);
	}

	::System::Void EHDKAOFBLND(::PJLDOODPECB* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::PJLDOODPECB*))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_HIOFKKECGIG_EHDKAOFBLND_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void AJDDJLNNPEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCKCKIPIAN_HIOFKKECGIG_AJDDJLNNPEO_OFFSET))(this);
	}
};
