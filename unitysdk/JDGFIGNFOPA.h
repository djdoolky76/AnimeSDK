#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNMGONAFCOM;
namespace System { class String; }

#define JDGFIGNFOPA_AEHBIIDPBBP_OFFSET UNITYSDK_OFFSET(0x148644E0)
#define JDGFIGNFOPA_AIDHJINCCFJ_OFFSET UNITYSDK_OFFSET(0x148644D0)
#define JDGFIGNFOPA_CLNNNBMOJCG_OFFSET UNITYSDK_OFFSET(0x14864370)
#define JDGFIGNFOPA_DIFCIOLKOIH_OFFSET UNITYSDK_OFFSET(0x148640A0)
#define JDGFIGNFOPA_EGHMIEJIIEK_OFFSET UNITYSDK_OFFSET(0x148642C0)
#define JDGFIGNFOPA_FMONKKHKOIL_OFFSET UNITYSDK_OFFSET(0x14864380)
#define JDGFIGNFOPA_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x14864310)
#define JDGFIGNFOPA_KDLJIPPBGCB_OFFSET UNITYSDK_OFFSET(0x14864280)
#define JDGFIGNFOPA_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x148643D0)
#define JDGFIGNFOPA__CTOR_OFFSET UNITYSDK_OFFSET(0x14864360)

inline static constexpr unsigned int JDGFIGNFOPA_TypeDefinitionIndex = 68314;

class JDGFIGNFOPA : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle MFDMGGMAAHH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGFIGNFOPA__CTOR_OFFSET))(this);
	}

	::System::Boolean DIFCIOLKOIH(::UnityEngine::Vector3& FJAMHPEBGCJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + JDGFIGNFOPA_DIFCIOLKOIH_OFFSET))(this, FJAMHPEBGCJ);
	}

	::System::Boolean KDLJIPPBGCB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGFIGNFOPA_KDLJIPPBGCB_OFFSET))(this);
	}

	::System::Boolean EGHMIEJIIEK(::System::Single& ODKENGMNCLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + JDGFIGNFOPA_EGHMIEJIIEK_OFFSET))(this, ODKENGMNCLL);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGFIGNFOPA_JFIIECMHLBO_OFFSET))(this);
	}

	::Foundation::ViewObject::ViewObjectHandle CLNNNBMOJCG()
	{
		return ((::Foundation::ViewObject::ViewObjectHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGFIGNFOPA_CLNNNBMOJCG_OFFSET))(this);
	}

	::System::Void FMONKKHKOIL(::System::String* DIPAMCOIFKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDGFIGNFOPA_FMONKKHKOIL_OFFSET))(this, DIPAMCOIFKL);
	}

	::CNMGONAFCOM* OLCNOHFOOAE()
	{
		return ((::CNMGONAFCOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGFIGNFOPA_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Void AIDHJINCCFJ(::Foundation::ViewObject::ViewObjectHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + JDGFIGNFOPA_AIDHJINCCFJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 AEHBIIDPBBP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGFIGNFOPA_AEHBIIDPBBP_OFFSET))(this);
	}
};
