#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

namespace System { class String; }

#define MLBGEJGJPLB_AICJOBJFNGL_OFFSET UNITYSDK_OFFSET(0x16343920)
#define MLBGEJGJPLB_GGNFNKPMCMH_OFFSET UNITYSDK_OFFSET(0x163437D0)
#define MLBGEJGJPLB_HEJDLMPDIAB_OFFSET UNITYSDK_OFFSET(0x16343A80)
#define MLBGEJGJPLB_INFBOGCPIID_OFFSET UNITYSDK_OFFSET(0x163438A0)
#define MLBGEJGJPLB_OMFBGNAEBJG_OFFSET UNITYSDK_OFFSET(0x16343A00)

inline static constexpr unsigned int MLBGEJGJPLB_TypeDefinitionIndex = 86744;

class MLBGEJGJPLB : public ::System::Object
{
public:
	static ::System::Boolean GGNFNKPMCMH(::System::Boolean NCLCMGJIFGD)
	{
		return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MLBGEJGJPLB_GGNFNKPMCMH_OFFSET))(NCLCMGJIFGD);
	}

	static ::System::Boolean INFBOGCPIID()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MLBGEJGJPLB_INFBOGCPIID_OFFSET))();
	}

	static ::System::Boolean AICJOBJFNGL()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MLBGEJGJPLB_AICJOBJFNGL_OFFSET))();
	}

	static ::System::Boolean OMFBGNAEBJG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MLBGEJGJPLB_OMFBGNAEBJG_OFFSET))();
	}

	static ::System::String* HEJDLMPDIAB(::Foundation::ViewObject::ViewObjectHandle PNGAJOGOKPP)
	{
		return ((::System::String*(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + MLBGEJGJPLB_HEJDLMPDIAB_OFFSET))(PNGAJOGOKPP);
	}
};
