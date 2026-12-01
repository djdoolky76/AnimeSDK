#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationState; }

#define KOIBBLJPDCN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13F176D0)
#define KOIBBLJPDCN_IGNBGKKOKMM_OFFSET UNITYSDK_OFFSET(0x13F17810)
#define KOIBBLJPDCN_KIMEMCNJBKJ_OFFSET UNITYSDK_OFFSET(0x13F17970)
#define KOIBBLJPDCN_NBHOJOBDMNO_OFFSET UNITYSDK_OFFSET(0x13F17A40)
#define KOIBBLJPDCN__CTOR_OFFSET UNITYSDK_OFFSET(0x13F17780)

inline static constexpr unsigned int KOIBBLJPDCN_TypeDefinitionIndex = 70710;

class KOIBBLJPDCN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::AnimationState*>* KJHNIEGGKDI; // 0x10
	::System::Int32 JMEPOCIODOD; // 0x18
	::System::Boolean HCOFAJEDDLP; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIBBLJPDCN__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIBBLJPDCN_DISPOSE_OFFSET))(this);
	}

	::System::Boolean IGNBGKKOKMM(::System::Int32 LDHJCFDGDBB, ::UnityEngine::AnimationState* IDGMAHKMEDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::AnimationState*))((::PBYTE)hIl2Cpp + KOIBBLJPDCN_IGNBGKKOKMM_OFFSET))(this, LDHJCFDGDBB, IDGMAHKMEDA);
	}

	::System::Boolean KIMEMCNJBKJ(::System::Int32 LDHJCFDGDBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOIBBLJPDCN_KIMEMCNJBKJ_OFFSET))(this, LDHJCFDGDBB);
	}

	::System::Single NBHOJOBDMNO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIBBLJPDCN_NBHOJOBDMNO_OFFSET))(this);
	}
};
