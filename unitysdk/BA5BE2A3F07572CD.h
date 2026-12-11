#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionType.h"
#include "unitysdk/miHoYo/HYG/MaterialPropertyValueStruct.h"

class E9B2161413C1E986;
class F9879D14F60AB049;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BA5BE2A3F07572CD_E21215D923F16C5D_OFFSET UNITYSDK_OFFSET(0x9C125B0)
#define BA5BE2A3F07572CD__CTOR_OFFSET UNITYSDK_OFFSET(0x9C12540)

inline static constexpr unsigned int BA5BE2A3F07572CD_TypeDefinitionIndex = 22488;

class BA5BE2A3F07572CD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::MaterialPropertyValueStruct>* B1179BA41C665FEE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA5BE2A3F07572CD__CTOR_OFFSET))(this);
	}

	::System::Void E21215D923F16C5D(::E9B2161413C1E986* A3A86EDAC6A6B789, ::F9879D14F60AB049* B139C40FA156547E, ::miHoYo::HYG::UGC::Region::RegionType A0B8033B721919AE, ::System::UInt64 FB4A3C55DE66C4A2)
	{
		return ((::System::Void(*)(::PVOID, ::E9B2161413C1E986*, ::F9879D14F60AB049*, ::miHoYo::HYG::UGC::Region::RegionType, ::System::UInt64))((::PBYTE)hIl2Cpp + BA5BE2A3F07572CD_E21215D923F16C5D_OFFSET))(this, A3A86EDAC6A6B789, B139C40FA156547E, A0B8033B721919AE, FB4A3C55DE66C4A2);
	}
};
