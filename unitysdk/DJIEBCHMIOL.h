#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDAMDMKLOIB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DJIEBCHMIOL_CBMMLJPKFDN_OFFSET UNITYSDK_OFFSET(0x176620B0)
#define DJIEBCHMIOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17661FC0)
#define DJIEBCHMIOL_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x17662200)
#define DJIEBCHMIOL_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x17662390)
#define DJIEBCHMIOL_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x176622F0)
#define DJIEBCHMIOL__CTOR_OFFSET UNITYSDK_OFFSET(0x17662030)

inline static constexpr unsigned int DJIEBCHMIOL_TypeDefinitionIndex = 93039;

class DJIEBCHMIOL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::EDAMDMKLOIB*>* JFCJHGLGLFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIEBCHMIOL__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIEBCHMIOL_DISPOSE_OFFSET))(this);
	}

	::System::Void CBMMLJPKFDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIEBCHMIOL_CBMMLJPKFDN_OFFSET))(this);
	}

	static ::DJIEBCHMIOL* FCMCFAJKCED()
	{
		return ((::DJIEBCHMIOL*(*)())((::PBYTE)hIl2Cpp + DJIEBCHMIOL_FCMCFAJKCED_OFFSET))();
	}

	::System::Void OOEFFNHLOAH(::EDAMDMKLOIB* OJNHLDLKHEK)
	{
		return ((::System::Void(*)(::PVOID, ::EDAMDMKLOIB*))((::PBYTE)hIl2Cpp + DJIEBCHMIOL_OOEFFNHLOAH_OFFSET))(this, OJNHLDLKHEK);
	}

	::System::Boolean FOMLABKAFGI(::EDAMDMKLOIB* OJNHLDLKHEK)
	{
		return ((::System::Boolean(*)(::PVOID, ::EDAMDMKLOIB*))((::PBYTE)hIl2Cpp + DJIEBCHMIOL_FOMLABKAFGI_OFFSET))(this, OJNHLDLKHEK);
	}
};
