#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IENPIAHAGNE_EBICGIIILMK_OFFSET UNITYSDK_OFFSET(0x1C744F20)
#define IENPIAHAGNE_EIHLHAHOKEK_OFFSET UNITYSDK_OFFSET(0x1C744F60)
#define IENPIAHAGNE_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1C7450C0)
#define IENPIAHAGNE_GHDNEFIAOHA_OFFSET UNITYSDK_OFFSET(0x1C745000)
#define IENPIAHAGNE_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x1C744FA0)
#define IENPIAHAGNE_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1C744D20)
#define IENPIAHAGNE_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x1C744D10)
#define IENPIAHAGNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C745040)

inline static constexpr unsigned int IENPIAHAGNE_TypeDefinitionIndex = 87711;

class IENPIAHAGNE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* IHFOFMDMNCD; // 0x10
	::System::Boolean ONOFMMIHDLL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENPIAHAGNE__CTOR_OFFSET))(this);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IENPIAHAGNE_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IENPIAHAGNE_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void EBICGIIILMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENPIAHAGNE_EBICGIIILMK_OFFSET))(this);
	}

	::System::Int32 EIHLHAHOKEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IENPIAHAGNE_EIHLHAHOKEK_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENPIAHAGNE_MHGIDGOENNI_OFFSET))(this);
	}

	::System::Void GHDNEFIAOHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENPIAHAGNE_GHDNEFIAOHA_OFFSET))(this);
	}

	static ::IENPIAHAGNE* FCMCFAJKCED(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*& OAAPBJEDECH)
	{
		return ((::IENPIAHAGNE*(*)(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*&))((::PBYTE)hIl2Cpp + IENPIAHAGNE_FCMCFAJKCED_OFFSET))(OAAPBJEDECH);
	}
};
