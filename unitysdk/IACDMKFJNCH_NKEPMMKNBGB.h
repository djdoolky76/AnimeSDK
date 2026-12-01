#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class IACDMKFJNCH;
class OAPMDKDJGCH;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define IACDMKFJNCH_NKEPMMKNBGB_JPLNOADANFJ_OFFSET UNITYSDK_OFFSET(0x17400120)
#define IACDMKFJNCH_NKEPMMKNBGB__CTOR_OFFSET UNITYSDK_OFFSET(0x17400110)

inline static constexpr unsigned int IACDMKFJNCH_NKEPMMKNBGB_TypeDefinitionIndex = 52988;

class IACDMKFJNCH_NKEPMMKNBGB : public ::System::Object
{
public:
	::System::Action_1<::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*>* HAFFEAGIJBB; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_NKEPMMKNBGB__CTOR_OFFSET))(this);
	}

	::System::Void JPLNOADANFJ(::GNLPHIKEIML_1<::OAPMDKDJGCH*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::OAPMDKDJGCH*>*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_NKEPMMKNBGB_JPLNOADANFJ_OFFSET))(this, EFLDMFCPIEJ);
	}
};
