#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define NELPCEJDKHK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x5C7220)
#define NELPCEJDKHK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x5C7130)
#define NELPCEJDKHK_EQUALS_OFFSET UNITYSDK_OFFSET(0x5C7020)
#define NELPCEJDKHK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x5C7180)
#define NELPCEJDKHK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x5C7190)
#define NELPCEJDKHK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x5C72C0)
#define NELPCEJDKHK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x5C7010)
#define NELPCEJDKHK__CTOR_OFFSET UNITYSDK_OFFSET(0x5C6FD0)

inline static constexpr unsigned int NELPCEJDKHK_TypeDefinitionIndex = 39172;

struct alignas(8) NELPCEJDKHK
{
	::System::String* JKCPBPLHCBD; // 0x10
	::System::String* FPIKMAFBLFE; // 0x18
	::System::String* GLLAIPEBPGB; // 0x20
	::System::Int64 LBPPODHGKCO; // 0x28
	::System::String* HBPPPKFOIGJ; // 0x30
	::System::Boolean DIHCMBAHMIH; // 0x38
	::System::Byte _padding0[0x7];
	::System::String* GLCIKKPGLNO; // 0x40
	::System::String* ACPKJNAOFJL; // 0x48
	::System::String* IDLGNCALFNG; // 0x50

	::System::Void _ctor(::System::String* JKCPBPLHCBD, ::System::String* FPIKMAFBLFE, ::System::String* GLLAIPEBPGB, ::System::Int64 LBPPODHGKCO, ::System::String* HBPPPKFOIGJ, ::System::Boolean DIHCMBAHMIH, ::System::String* GLCIKKPGLNO, ::System::String* IDLGNCALFNG, ::System::String* ACPKJNAOFJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int64, ::System::String*, ::System::Boolean, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NELPCEJDKHK__CTOR_OFFSET))(this, JKCPBPLHCBD, FPIKMAFBLFE, GLLAIPEBPGB, LBPPODHGKCO, HBPPPKFOIGJ, DIHCMBAHMIH, GLCIKKPGLNO, IDLGNCALFNG, ACPKJNAOFJL);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NELPCEJDKHK_TOSTRING_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NELPCEJDKHK_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Boolean Equals_1(::NELPCEJDKHK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::NELPCEJDKHK))((::PBYTE)hIl2Cpp + NELPCEJDKHK_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NELPCEJDKHK_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NELPCEJDKHK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NELPCEJDKHK_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NELPCEJDKHK_KFOEDOONLKE_OFFSET))(this);
	}
};
