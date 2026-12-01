#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/System/Object.h"

class CNFNNINCKIE;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KNFACFCCCEO_IANIDAEILGJ_GMCBDGJPLNH_OFFSET UNITYSDK_OFFSET(0x180B0A00)
#define KNFACFCCCEO_IANIDAEILGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x180B09F0)

inline static constexpr unsigned int KNFACFCCCEO_IANIDAEILGJ_TypeDefinitionIndex = 89874;

class KNFACFCCCEO_IANIDAEILGJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* ICCHHOPNHAC; // 0x10
	::CNFNNINCKIE* KJCAAKONJEP; // 0x18
	::Foundation::Variable_1<::System::UInt32> IIKENIOPNAG; // 0x20
	::System::Byte _padding0[0x10];
	::System::UInt64 GFPBFABCFKJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFACFCCCEO_IANIDAEILGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GMCBDGJPLNH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KNFACFCCCEO_IANIDAEILGJ_GMCBDGJPLNH_OFFSET))(this, GKLLGGAELNG);
	}
};
