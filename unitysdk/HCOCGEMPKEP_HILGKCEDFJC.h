#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCOCGEMPKEP_PNMIPMALLBB.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }

#define HCOCGEMPKEP_HILGKCEDFJC__CTOR_OFFSET UNITYSDK_OFFSET(0x15FEB480)

inline static constexpr unsigned int HCOCGEMPKEP_HILGKCEDFJC_TypeDefinitionIndex = 78731;

class HCOCGEMPKEP_HILGKCEDFJC : public ::System::Object
{
public:
	::System::String* CBIJGBCIKND; // 0x10
	::Il2CppArray<::System::String*>* BOCDHAHNIBG; // 0x18
	::System::Exception* KJFHGKIHJCF; // 0x20
	::System::String* PNMFOKAHPHG; // 0x28
	::System::String* HBPPPKFOIGJ; // 0x30
	::System::String* JKCPBPLHCBD; // 0x38
	::System::Int64 FIPPNDFAEEI; // 0x40
	::System::Int32 DLJMODDIHLD; // 0x48
	::System::Boolean IFACIPPOINM; // 0x4C
	::System::Boolean MDFILINDILH; // 0x4D
	::System::Byte _padding0[0x2];
	::System::Int64 OHJGPBEGPPF; // 0x50
	::HCOCGEMPKEP_PNMIPMALLBB BAOFJNDGGCL; // 0x58
	::System::Byte _padding1[0x4];
	::System::Int64 FJJOHCPFBAO; // 0x60
	::System::Int64 AMCOGJMBIBG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCOCGEMPKEP_HILGKCEDFJC__CTOR_OFFSET))(this);
	}
};
