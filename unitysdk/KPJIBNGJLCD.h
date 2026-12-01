#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPJIBNGJLCD_AJNELDOAPEC_OFFSET UNITYSDK_OFFSET(0x15871040)
#define KPJIBNGJLCD_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15871100)
#define KPJIBNGJLCD_PNLJHDKNIBG_OFFSET UNITYSDK_OFFSET(0x15870F40)
#define KPJIBNGJLCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15870FB0)
#define KPJIBNGJLCD__CTOR_OFFSET UNITYSDK_OFFSET(0x15870FA0)

inline static constexpr unsigned int KPJIBNGJLCD_TypeDefinitionIndex = 60881;

class KPJIBNGJLCD : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::KPJIBNGJLCD*>** StaticGet_AFMPFBPCFCB()
	{
		return (::System::Collections::Generic::List_1<::KPJIBNGJLCD*>**)Il2CppClass::FromTypeDefinitionIndex(KPJIBNGJLCD_TypeDefinitionIndex)->GetStaticField(0x50A80);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJIBNGJLCD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPJIBNGJLCD__CCTOR_OFFSET))();
	}

	::System::Void PNLJHDKNIBG(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KPJIBNGJLCD_PNLJHDKNIBG_OFFSET))(this, JIFKLPMPILA);
	}

	static ::System::Void AJNELDOAPEC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPJIBNGJLCD_AJNELDOAPEC_OFFSET))();
	}

	static ::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPJIBNGJLCD_APNOPDLLKKA_OFFSET))();
	}
};
