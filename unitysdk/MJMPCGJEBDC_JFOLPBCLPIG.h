#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define MJMPCGJEBDC_JFOLPBCLPIG_DEAOHDDAIBO_OFFSET UNITYSDK_OFFSET(0x14DF5E20)
#define MJMPCGJEBDC_JFOLPBCLPIG_MHJIJGCCNEM_OFFSET UNITYSDK_OFFSET(0x14DF5DD0)
#define MJMPCGJEBDC_JFOLPBCLPIG__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF5DC0)

inline static constexpr unsigned int MJMPCGJEBDC_JFOLPBCLPIG_TypeDefinitionIndex = 51893;

class MJMPCGJEBDC_JFOLPBCLPIG : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_JFOLPBCLPIG__CTOR_OFFSET))(this);
	}

	::System::Void MHJIJGCCNEM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_JFOLPBCLPIG_MHJIJGCCNEM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void DEAOHDDAIBO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_JFOLPBCLPIG_DEAOHDDAIBO_OFFSET))(this, OOFOCBNMLHG);
	}
};
