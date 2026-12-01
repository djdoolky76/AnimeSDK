#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IAPACMAKGAN;
class OFFKOBMAOPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MJAOEDNOOHE_ECEAPEFPCAF_OFFSET UNITYSDK_OFFSET(0x20F66000)
#define MJAOEDNOOHE_GEBEDOOMMPO_OFFSET UNITYSDK_OFFSET(0x20F66410)
#define MJAOEDNOOHE_GIFLNJGJMKC_OFFSET UNITYSDK_OFFSET(0x20F66280)
#define MJAOEDNOOHE_IGGOEJKHCOE_OFFSET UNITYSDK_OFFSET(0x20F66460)
#define MJAOEDNOOHE_KGCBHMIPGFB_OFFSET UNITYSDK_OFFSET(0x20F66150)
#define MJAOEDNOOHE_LJFGJKMAPLH_OFFSET UNITYSDK_OFFSET(0x20F65EC0)
#define MJAOEDNOOHE_MFDECLPNJBF_OFFSET UNITYSDK_OFFSET(0x20F662D0)
#define MJAOEDNOOHE_PNEPIOBGGII_OFFSET UNITYSDK_OFFSET(0x20F66160)
#define MJAOEDNOOHE__CTOR_OFFSET UNITYSDK_OFFSET(0x20F65E60)

inline static constexpr unsigned int MJAOEDNOOHE_TypeDefinitionIndex = 29794;

class MJAOEDNOOHE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HNMJIJFIGII; // 0x10
	::System::String* LAKPJNFKFBM; // 0x18

	::System::Void _ctor(::System::String* LAKPJNFKFBM, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HNMJIJFIGII)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + MJAOEDNOOHE__CTOR_OFFSET))(this, LAKPJNFKFBM, HNMJIJFIGII);
	}

	::System::Int64 LJFGJKMAPLH(::OFFKOBMAOPE* BNAOJLILEBC)
	{
		return ((::System::Int64(*)(::PVOID, ::OFFKOBMAOPE*))((::PBYTE)hIl2Cpp + MJAOEDNOOHE_LJFGJKMAPLH_OFFSET))(this, BNAOJLILEBC);
	}

	::System::Double ECEAPEFPCAF(::OFFKOBMAOPE* BNAOJLILEBC)
	{
		return ((::System::Double(*)(::PVOID, ::OFFKOBMAOPE*))((::PBYTE)hIl2Cpp + MJAOEDNOOHE_ECEAPEFPCAF_OFFSET))(this, BNAOJLILEBC);
	}

	::System::Collections::Generic::List_1<::IAPACMAKGAN*>* KGCBHMIPGFB()
	{
		return ((::System::Collections::Generic::List_1<::IAPACMAKGAN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJAOEDNOOHE_KGCBHMIPGFB_OFFSET))(this);
	}

	::System::String* PNEPIOBGGII(::OFFKOBMAOPE* BNAOJLILEBC)
	{
		return ((::System::String*(*)(::PVOID, ::OFFKOBMAOPE*))((::PBYTE)hIl2Cpp + MJAOEDNOOHE_PNEPIOBGGII_OFFSET))(this, BNAOJLILEBC);
	}

	::System::UInt32 GIFLNJGJMKC(::OFFKOBMAOPE* BNAOJLILEBC)
	{
		return ((::System::UInt32(*)(::PVOID, ::OFFKOBMAOPE*))((::PBYTE)hIl2Cpp + MJAOEDNOOHE_GIFLNJGJMKC_OFFSET))(this, BNAOJLILEBC);
	}

	::System::UInt64 GEBEDOOMMPO(::OFFKOBMAOPE* BNAOJLILEBC)
	{
		return ((::System::UInt64(*)(::PVOID, ::OFFKOBMAOPE*))((::PBYTE)hIl2Cpp + MJAOEDNOOHE_GEBEDOOMMPO_OFFSET))(this, BNAOJLILEBC);
	}

	::System::String* IGGOEJKHCOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJAOEDNOOHE_IGGOEJKHCOE_OFFSET))(this);
	}

	::System::Int32 MFDECLPNJBF(::OFFKOBMAOPE* BNAOJLILEBC)
	{
		return ((::System::Int32(*)(::PVOID, ::OFFKOBMAOPE*))((::PBYTE)hIl2Cpp + MJAOEDNOOHE_MFDECLPNJBF_OFFSET))(this, BNAOJLILEBC);
	}
};
