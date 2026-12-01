#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class MonoEffectPluginStateAnimation; }

#define ICLGHJALEND_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1A126D50)
#define ICLGHJALEND_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1A126C40)
#define ICLGHJALEND_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1A126B60)
#define ICLGHJALEND_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1A126CD0)
#define ICLGHJALEND_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1A126B10)
#define ICLGHJALEND__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A126BB0)
#define ICLGHJALEND__CTOR_OFFSET UNITYSDK_OFFSET(0x1A126C30)

inline static constexpr unsigned int ICLGHJALEND_TypeDefinitionIndex = 88852;

class ICLGHJALEND : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xC6; // 0x0
	::MoleMole::MonoEffectPluginStateAnimation* BLBLINPLPIJ; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICLGHJALEND__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLGHJALEND__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLGHJALEND_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLGHJALEND_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLGHJALEND_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::ICLGHJALEND* GNKOMIEMKDG()
	{
		return ((::ICLGHJALEND*(*)())((::PBYTE)hIl2Cpp + ICLGHJALEND_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CBKLEJCBEGL(::MoleMole::MonoEffectPluginStateAnimation* DLNBLNMKIMH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginStateAnimation*))((::PBYTE)hIl2Cpp + ICLGHJALEND_CBKLEJCBEGL_OFFSET))(this, DLNBLNMKIMH);
	}
};
