#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MCJBBJCNPAB_GDNAOAPABLC_OFFSET UNITYSDK_OFFSET(0x12E86750)
#define MCJBBJCNPAB_LKMCNPNJFJN_OFFSET UNITYSDK_OFFSET(0x12E86820)
#define MCJBBJCNPAB_NKDKHBCPMFJ_OFFSET UNITYSDK_OFFSET(0x12E868B0)

inline static constexpr unsigned int MCJBBJCNPAB_TypeDefinitionIndex = 75659;

class MCJBBJCNPAB : public ::System::Object
{
public:
	static ::System::UInt32 GDNAOAPABLC(::System::Double ALJGFEJPBKH, ::System::Int64 NOFJOCKJDEO, ::System::UInt32 IMDOLCONEFA, ::System::Boolean HPJAJLJEOJL)
	{
		return ((::System::UInt32(*)(::System::Double, ::System::Int64, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MCJBBJCNPAB_GDNAOAPABLC_OFFSET))(ALJGFEJPBKH, NOFJOCKJDEO, IMDOLCONEFA, HPJAJLJEOJL);
	}

	static ::System::Double LKMCNPNJFJN(::System::Int64 LJBLPAKBEHK, ::System::Int64 NOFJOCKJDEO, ::System::UInt32 IMDOLCONEFA)
	{
		return ((::System::Double(*)(::System::Int64, ::System::Int64, ::System::UInt32))((::PBYTE)hIl2Cpp + MCJBBJCNPAB_LKMCNPNJFJN_OFFSET))(LJBLPAKBEHK, NOFJOCKJDEO, IMDOLCONEFA);
	}

	static ::System::Double NKDKHBCPMFJ(::System::Int64 NOFJOCKJDEO, ::System::UInt32 IMDOLCONEFA)
	{
		return ((::System::Double(*)(::System::Int64, ::System::UInt32))((::PBYTE)hIl2Cpp + MCJBBJCNPAB_NKDKHBCPMFJ_OFFSET))(NOFJOCKJDEO, IMDOLCONEFA);
	}
};
