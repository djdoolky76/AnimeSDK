#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PKBKCNHHDBB_FNBHKCLOCLN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define PKBKCNHHDBB_ALOEHMFNLJD_OFFSET UNITYSDK_OFFSET(0x187844A0)
#define PKBKCNHHDBB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x18784AC0)
#define PKBKCNHHDBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18784310)
#define PKBKCNHHDBB_DLMPJOMAABP_OFFSET UNITYSDK_OFFSET(0x187847F0)
#define PKBKCNHHDBB_ELHIIMCJFFG_OFFSET UNITYSDK_OFFSET(0x18784A10)
#define PKBKCNHHDBB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x187841C0)
#define PKBKCNHHDBB__CTOR_OFFSET UNITYSDK_OFFSET(0x187841B0)

inline static constexpr unsigned int PKBKCNHHDBB_TypeDefinitionIndex = 39931;

class PKBKCNHHDBB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* CCBLADBEKFJ; // 0x10
	::System::Boolean EIHKOMDCOCP; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 BIOCAHKFBAA; // 0x1C

	::System::Void _ctor(::System::Int32 BCCNKALCLJP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKBKCNHHDBB__CTOR_OFFSET))(this, BCCNKALCLJP);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBKCNHHDBB_DISPOSE_OFFSET))(this);
	}

	::System::UInt32 DLMPJOMAABP(::System::Int32 FKAPCKLFPIP)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKBKCNHHDBB_DLMPJOMAABP_OFFSET))(this, FKAPCKLFPIP);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 BCCNKALCLJP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKBKCNHHDBB_KBMCCJFGBFI_OFFSET))(this, BCCNKALCLJP);
	}

	::System::Void ELHIIMCJFFG(::PKBKCNHHDBB_FNBHKCLOCLN HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PKBKCNHHDBB_FNBHKCLOCLN))((::PBYTE)hIl2Cpp + PKBKCNHHDBB_ELHIIMCJFFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ALOEHMFNLJD(::System::Collections::Generic::List_1<::System::Object*>* LAPLLJGLEML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PKBKCNHHDBB_ALOEHMFNLJD_OFFSET))(this, LAPLLJGLEML);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBKCNHHDBB_APNOPDLLKKA_OFFSET))(this);
	}
};
