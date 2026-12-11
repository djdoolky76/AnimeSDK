#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F08FF315EBD6E62D_B3D6126976EA20CB_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xAC0EED0)
#define F08FF315EBD6E62D_B3D6126976EA20CB__CTOR_OFFSET UNITYSDK_OFFSET(0xAC0EFA0)

inline static constexpr unsigned int F08FF315EBD6E62D_B3D6126976EA20CB_TypeDefinitionIndex = 4495;

class F08FF315EBD6E62D_B3D6126976EA20CB : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt64>* BF904BDB77BE6E72; // 0x10
	::System::Collections::Generic::List_1<::System::UInt64>* AD2EFF4405B4ACBB; // 0x18
	::System::Boolean E2B95B8FC14A0CFC; // 0x20
	::System::Boolean EB0D47CF803A0AE4; // 0x21
	::System::Boolean A03009D04ABD2A75; // 0x22
	::System::Boolean B5F14347274A8618; // 0x23

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08FF315EBD6E62D_B3D6126976EA20CB__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08FF315EBD6E62D_B3D6126976EA20CB_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
