#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CPPBMFODFBC_AKIKOBGDBDF_OFFSET UNITYSDK_OFFSET(0x142DF330)
#define CPPBMFODFBC_ALIFGAGGGNC_OFFSET UNITYSDK_OFFSET(0x142DF280)
#define CPPBMFODFBC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x142DF2E0)
#define CPPBMFODFBC_MJFJAMLMDJO_OFFSET UNITYSDK_OFFSET(0x142DF240)
#define CPPBMFODFBC_NDMNMJPHNPO_OFFSET UNITYSDK_OFFSET(0x142DF590)
#define CPPBMFODFBC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x142DF480)
#define CPPBMFODFBC__CTOR_OFFSET UNITYSDK_OFFSET(0x142DF6D0)

inline static constexpr unsigned int CPPBMFODFBC_TypeDefinitionIndex = 66174;

class CPPBMFODFBC : public ::System::Object
{
public:
	// static const ::System::Int32 GGFGDBIFKFA = 0x4; // 0x0
	::System::Boolean DGBOPOFCIJI; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 FGMFNBIBLOJ; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPBMFODFBC__CTOR_OFFSET))(this);
	}

	::System::String* MJFJAMLMDJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPBMFODFBC_MJFJAMLMDJO_OFFSET))(this);
	}

	::System::Boolean ALIFGAGGGNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPBMFODFBC_ALIFGAGGGNC_OFFSET))(this);
	}

	::System::Boolean KBMCCJFGBFI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPBMFODFBC_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void AKIKOBGDBDF(::System::Byte EHFMEBFEKIL, ::System::Byte EILJEGFFGNO, ::System::Byte MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + CPPBMFODFBC_AKIKOBGDBDF_OFFSET))(this, EHFMEBFEKIL, EILJEGFFGNO, MDIDIAOPKEI);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPBMFODFBC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void NDMNMJPHNPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPBMFODFBC_NDMNMJPHNPO_OFFSET))(this);
	}
};
