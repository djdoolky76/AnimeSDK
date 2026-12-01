#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBOAGFAKIDG;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CCMDIFAFKPB_ADFFBDHMOPO_OFFSET UNITYSDK_OFFSET(0x18F4D4F0)
#define CCMDIFAFKPB_FOMGLIPAGPL_OFFSET UNITYSDK_OFFSET(0x18F4D7A0)
#define CCMDIFAFKPB_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x18F4D610)
#define CCMDIFAFKPB__CTOR_OFFSET UNITYSDK_OFFSET(0x18F4D4E0)

inline static constexpr unsigned int CCMDIFAFKPB_TypeDefinitionIndex = 50863;

class CCMDIFAFKPB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::OBOAGFAKIDG*>*>* BJBAAIPFDDC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMDIFAFKPB__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::OBOAGFAKIDG*>* ADFFBDHMOPO(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Collections::Generic::List_1<::OBOAGFAKIDG*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CCMDIFAFKPB_ADFFBDHMOPO_OFFSET))(LCEPGOEFNCI);
	}

	static ::System::Void FOMGLIPAGPL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCMDIFAFKPB_FOMGLIPAGPL_OFFSET))();
	}

	static ::CCMDIFAFKPB* IPICJNKPKLE()
	{
		return ((::CCMDIFAFKPB*(*)())((::PBYTE)hIl2Cpp + CCMDIFAFKPB_IPICJNKPKLE_OFFSET))();
	}
};
