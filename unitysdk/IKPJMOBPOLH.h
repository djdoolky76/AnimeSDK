#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GJCPMJKKJEC;
class IEAIGMHOHFH;
class OHDKFEKBDAL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKPJMOBPOLH_EKNINEHEJCJ_OFFSET UNITYSDK_OFFSET(0x1A1457B0)
#define IKPJMOBPOLH_FJFLKKFFODD_OFFSET UNITYSDK_OFFSET(0x1A145A90)
#define IKPJMOBPOLH_IODCOAIDAEC_OFFSET UNITYSDK_OFFSET(0x1A145630)

inline static constexpr unsigned int IKPJMOBPOLH_TypeDefinitionIndex = 66152;

class IKPJMOBPOLH : public ::System::Object
{
public:
	static ::System::Void IODCOAIDAEC(::System::Collections::Generic::List_1<::GJCPMJKKJEC*>* LBFANMBLCCE)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::GJCPMJKKJEC*>*))((::PBYTE)hIl2Cpp + IKPJMOBPOLH_IODCOAIDAEC_OFFSET))(LBFANMBLCCE);
	}

	static ::System::Collections::Generic::List_1<::IEAIGMHOHFH*>* EKNINEHEJCJ(::OHDKFEKBDAL* LKFCGHIMEDN)
	{
		return ((::System::Collections::Generic::List_1<::IEAIGMHOHFH*>*(*)(::OHDKFEKBDAL*))((::PBYTE)hIl2Cpp + IKPJMOBPOLH_EKNINEHEJCJ_OFFSET))(LKFCGHIMEDN);
	}

	static ::System::Int32 FJFLKKFFODD(::OHDKFEKBDAL* LKFCGHIMEDN)
	{
		return ((::System::Int32(*)(::OHDKFEKBDAL*))((::PBYTE)hIl2Cpp + IKPJMOBPOLH_FJFLKKFFODD_OFFSET))(LKFCGHIMEDN);
	}
};
