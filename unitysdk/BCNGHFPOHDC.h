#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODMKFDHNNDB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NNOEKNOENGH.h"

class AIHEJENFEOH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCNGHFPOHDC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1FCD1280)
#define BCNGHFPOHDC_CHIOGPIEOFJ_OFFSET UNITYSDK_OFFSET(0x1FCD1210)
#define BCNGHFPOHDC_EFBDELKEEGJ_OFFSET UNITYSDK_OFFSET(0x1FCD12C0)
#define BCNGHFPOHDC_ELAFJKOOMPN_OFFSET UNITYSDK_OFFSET(0x1FCD11A0)
#define BCNGHFPOHDC_PODLBDDMNOC_OFFSET UNITYSDK_OFFSET(0x1FCD1120)
#define BCNGHFPOHDC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FCD0D00)
#define BCNGHFPOHDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD1060)

inline static constexpr unsigned int BCNGHFPOHDC_TypeDefinitionIndex = 98272;

class BCNGHFPOHDC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* HHPFHAEGGJD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AIHEJENFEOH*>* DDLKMBGAKEG; // 0x18
	::System::Int32 MHOODAMEMIN; // 0x20
	::System::Int32 LOIEENKEDEO; // 0x24
	::System::Int32 LDAPNGHNMCD; // 0x28
	::ODMKFDHNNDB JPKEOBAADHK; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNGHFPOHDC__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNGHFPOHDC_TOSTRING_OFFSET))(this);
	}

	::NNOEKNOENGH PODLBDDMNOC()
	{
		return ((::NNOEKNOENGH(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNGHFPOHDC_PODLBDDMNOC_OFFSET))(this);
	}

	::NNOEKNOENGH ELAFJKOOMPN()
	{
		return ((::NNOEKNOENGH(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNGHFPOHDC_ELAFJKOOMPN_OFFSET))(this);
	}

	::ODMKFDHNNDB CHIOGPIEOFJ()
	{
		return ((::ODMKFDHNNDB(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNGHFPOHDC_CHIOGPIEOFJ_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNGHFPOHDC_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void EFBDELKEEGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCNGHFPOHDC_EFBDELKEEGJ_OFFSET))(this);
	}
};
