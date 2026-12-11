#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAConfigTagOrder.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOAConfigTag; }

#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_GETDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCFAAEF0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_GETSTATENAMEWITHSLASH_OFFSET UNITYSDK_OFFSET(0xCFAB430)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_GETSTATENAME_OFFSET UNITYSDK_OFFSET(0xCFAB120)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_GETTAGVAL_OFFSET UNITYSDK_OFFSET(0xCFAACA0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCFAAE10)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_SETTAGVAL_OFFSET UNITYSDK_OFFSET(0xCFAB530)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCFAB220)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xCFAB090)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCFAB420)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAConfigTagArray_TypeDefinitionIndex = 17043;

	class DOAConfigTagArray : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAConfigTag*>* tags; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY__CTOR_OFFSET))(this);
		}

		::System::String* GetTagVal(::miHoYo::HYG::DOAnimation::DOAConfigTagOrder B19C2ED150CD1A7C)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAConfigTagOrder))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_GETTAGVAL_OFFSET))(this, B19C2ED150CD1A7C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* GetDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_GETDESCRIPTION_OFFSET))(this);
		}

		::System::String* GetStateName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_GETSTATENAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* GetStateNameWithSlash()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_GETSTATENAMEWITHSLASH_OFFSET))(this);
		}

		::System::Void SetTagVal(::miHoYo::HYG::DOAnimation::DOAConfigTagOrder B19C2ED150CD1A7C, ::System::String* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAConfigTagOrder, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTAGARRAY_SETTAGVAL_OFFSET))(this, B19C2ED150CD1A7C, B46EDD121193FFAE);
		}
	};
}
