#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KMLPDGAIAAH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MENONGBDCNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1B00D830)

inline static constexpr unsigned int MENONGBDCNM_TypeDefinitionIndex = 57223;

class MENONGBDCNM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KMLPDGAIAAH*>* MHMHOCGFLPA; // 0x10
	::System::Int32 GNFABFGLBMK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MENONGBDCNM__CTOR_OFFSET))(this);
	}
};
