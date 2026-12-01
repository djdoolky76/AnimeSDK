#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

class OOLMKHJBLJN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
template <typename T> class CNGIJOCBEKP_1;

#define HOCEIAKKMJI_AFLGIAKCLEL_OFFSET UNITYSDK_OFFSET(0x1F8CDAC0)
#define HOCEIAKKMJI_CONNMDFMEAK_OFFSET UNITYSDK_OFFSET(0x1F8CDDA0)
#define HOCEIAKKMJI_IGAEJEMLEMB_OFFSET UNITYSDK_OFFSET(0x1F8CDCF0)
#define HOCEIAKKMJI_LANJNCNKNKA_OFFSET UNITYSDK_OFFSET(0x1F8CDC40)
#define HOCEIAKKMJI_PMEMGOFFCIE_OFFSET UNITYSDK_OFFSET(0x1F8CDC00)
#define HOCEIAKKMJI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F8CDA10)
#define HOCEIAKKMJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CDAB0)

inline static constexpr unsigned int HOCEIAKKMJI_TypeDefinitionIndex = 97899;

class HOCEIAKKMJI : public ::System::Object
{
public:
	// static const ::System::String* ICLDEHAJKFM; // 0x0
	// static const ::System::Int32 LJGPMDNNCEM = 0x7FFFFFFF; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOCEIAKKMJI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCEIAKKMJI__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_3<::System::String*, ::OOLMKHJBLJN*, ::System::Int32>>* AFLGIAKCLEL()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_3<::System::String*, ::OOLMKHJBLJN*, ::System::Int32>>*(*)())((::PBYTE)hIl2Cpp + HOCEIAKKMJI_AFLGIAKCLEL_OFFSET))();
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* PMEMGOFFCIE()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + HOCEIAKKMJI_PMEMGOFFCIE_OFFSET))();
	}

	static ::OOLMKHJBLJN* LANJNCNKNKA(::System::String* NEMKIJAJPDC)
	{
		return ((::OOLMKHJBLJN*(*)(::System::String*))((::PBYTE)hIl2Cpp + HOCEIAKKMJI_LANJNCNKNKA_OFFSET))(NEMKIJAJPDC);
	}

	static ::System::Int32 IGAEJEMLEMB(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + HOCEIAKKMJI_IGAEJEMLEMB_OFFSET))(NEMKIJAJPDC);
	}

	static ::System::Int32 CONNMDFMEAK()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + HOCEIAKKMJI_CONNMDFMEAK_OFFSET))();
	}
};
