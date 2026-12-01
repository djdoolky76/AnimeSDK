#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CNJFMJFEMFA;
class LPLKMMPKFDK;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCOEABFKNEK_CBDNJGFEKFM_OFFSET UNITYSDK_OFFSET(0x1A712230)
#define LCOEABFKNEK_EBEPCIFFANE_OFFSET UNITYSDK_OFFSET(0x1A712080)
#define LCOEABFKNEK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1A712A20)
#define LCOEABFKNEK_OILJGKHKADC_OFFSET UNITYSDK_OFFSET(0x1A7120C0)
#define LCOEABFKNEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A712100)

inline static constexpr unsigned int LCOEABFKNEK_TypeDefinitionIndex = 87523;

class LCOEABFKNEK : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* LLDMMHGNDCK; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LPLKMMPKFDK*>* FLMPEDDOCKK; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CNJFMJFEMFA*>* OHLFKDKCACL; // 0x20
	::System::Boolean FICALJKOPDJ; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 LMICPPFJIKH; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOEABFKNEK__CTOR_OFFSET))(this);
	}

	::System::Void EBEPCIFFANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOEABFKNEK_EBEPCIFFANE_OFFSET))(this);
	}

	::System::Void OILJGKHKADC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOEABFKNEK_OILJGKHKADC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CNJFMJFEMFA*>* CBDNJGFEKFM()
	{
		return ((::System::Collections::Generic::List_1<::CNJFMJFEMFA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOEABFKNEK_CBDNJGFEKFM_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOEABFKNEK_MJPNJNDNLIE_OFFSET))(this);
	}
};
