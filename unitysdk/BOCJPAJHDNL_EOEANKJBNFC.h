#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFDHDLLMEMC;
namespace System { class String; }

#define BOCJPAJHDNL_EOEANKJBNFC_ABDKPKAMPKP_OFFSET UNITYSDK_OFFSET(0x15408D60)
#define BOCJPAJHDNL_EOEANKJBNFC_MJGLPPODOJH_OFFSET UNITYSDK_OFFSET(0x15408E60)
#define BOCJPAJHDNL_EOEANKJBNFC_OFOAEOPOMHI_OFFSET UNITYSDK_OFFSET(0x15408C60)
#define BOCJPAJHDNL_EOEANKJBNFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15408C50)

inline static constexpr unsigned int BOCJPAJHDNL_EOEANKJBNFC_TypeDefinitionIndex = 51710;

class BOCJPAJHDNL_EOEANKJBNFC : public ::System::Object
{
public:
	::System::String* CGHIHKIPOBF; // 0x10
	::System::Int32 NLNMPJOJNGE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_EOEANKJBNFC__CTOR_OFFSET))(this);
	}

	::System::Void OFOAEOPOMHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_EOEANKJBNFC_OFOAEOPOMHI_OFFSET))(this);
	}

	::System::Void ABDKPKAMPKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_EOEANKJBNFC_ABDKPKAMPKP_OFFSET))(this);
	}

	::System::Void MJGLPPODOJH(::DFDHDLLMEMC* DBFODMCEOCD)
	{
		return ((::System::Void(*)(::PVOID, ::DFDHDLLMEMC*))((::PBYTE)hIl2Cpp + BOCJPAJHDNL_EOEANKJBNFC_MJGLPPODOJH_OFFSET))(this, DBFODMCEOCD);
	}
};
