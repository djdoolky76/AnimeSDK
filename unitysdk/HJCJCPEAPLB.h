#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HJCJCPEAPLB_AJLPACOAONK_OFFSET UNITYSDK_OFFSET(0x1A403C70)
#define HJCJCPEAPLB_BFNMNKHEFBL_OFFSET UNITYSDK_OFFSET(0x1A4047F0)
#define HJCJCPEAPLB_JKHHJHNCELB_OFFSET UNITYSDK_OFFSET(0x1A404640)
#define HJCJCPEAPLB_KABCLMPCLAN_OFFSET UNITYSDK_OFFSET(0x1A403C10)
#define HJCJCPEAPLB_LBDOALIAJGL_OFFSET UNITYSDK_OFFSET(0x1A404E80)
#define HJCJCPEAPLB_LJIFGGNCLKA_OFFSET UNITYSDK_OFFSET(0x1A404780)
#define HJCJCPEAPLB_NCIDKKIAPFC_OFFSET UNITYSDK_OFFSET(0x1A404D30)
#define HJCJCPEAPLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A403780)

inline static constexpr unsigned int HJCJCPEAPLB_TypeDefinitionIndex = 66212;

class HJCJCPEAPLB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* EBEEDANBBPB; // 0x10
	::System::Boolean GBHHAPCJGDA; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* EBEEDANBBPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HJCJCPEAPLB__CTOR_OFFSET))(this, EBEEDANBBPB);
	}

	::System::Int32 KABCLMPCLAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCJCPEAPLB_KABCLMPCLAN_OFFSET))(this);
	}

	::System::Int32 LJIFGGNCLKA(::System::Int32 HFEKEOAHPJP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJCJCPEAPLB_LJIFGGNCLKA_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Int32 JKHHJHNCELB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCJCPEAPLB_JKHHJHNCELB_OFFSET))(this);
	}

	::System::Int32 AJLPACOAONK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCJCPEAPLB_AJLPACOAONK_OFFSET))(this);
	}

	::System::Boolean LBDOALIAJGL(::System::Int32 ILIBKPDPLCJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJCJCPEAPLB_LBDOALIAJGL_OFFSET))(this, ILIBKPDPLCJ);
	}

	::System::Int32 BFNMNKHEFBL(::System::Int32 HFEKEOAHPJP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJCJCPEAPLB_BFNMNKHEFBL_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Int32 NCIDKKIAPFC(::System::Int32 HFEKEOAHPJP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJCJCPEAPLB_NCIDKKIAPFC_OFFSET))(this, HFEKEOAHPJP);
	}
};
