#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class PKPBDJGMBJP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MGPEBIGHDAK_DLEKIBAAPBO_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x1EB2CD50)
#define MGPEBIGHDAK_DLEKIBAAPBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2CCB0)

inline static constexpr unsigned int MGPEBIGHDAK_DLEKIBAAPBO_TypeDefinitionIndex = 10472;

class MGPEBIGHDAK_DLEKIBAAPBO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>>* JANLFFBEIFM; // 0x10
	::Il2CppArray<::System::Collections::Generic::List_1<::PKPBDJGMBJP*>*>* KEJFPLGMEPL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPEBIGHDAK_DLEKIBAAPBO__CTOR_OFFSET))(this);
	}

	::System::Void OOEFFNHLOAH(::PKPBDJGMBJP* ONNMMIIDMPN)
	{
		return ((::System::Void(*)(::PVOID, ::PKPBDJGMBJP*))((::PBYTE)hIl2Cpp + MGPEBIGHDAK_DLEKIBAAPBO_OOEFFNHLOAH_OFFSET))(this, ONNMMIIDMPN);
	}
};
