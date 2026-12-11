#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MONO_GLOBALIZATION_UNICODE_CONTRACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14314180)

namespace Mono::Globalization::Unicode
{
	inline static constexpr unsigned int Contraction_TypeDefinitionIndex = 42916;

	class Contraction : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Char>* Source; // 0x10
		::System::String* Replacement; // 0x18
		::Il2CppArray<::System::Byte>* SortKey; // 0x20
		::System::Int32 Index; // 0x28

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::Il2CppArray<::System::Char>* FF234AD3F764F6AB, ::System::String* F37B25B1873E10C0, ::Il2CppArray<::System::Byte>* FDAFF6A2EAB035BC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::String*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_CONTRACTION__CTOR_OFFSET))(this, A49D34EC4D431153, FF234AD3F764F6AB, F37B25B1873E10C0, FDAFF6A2EAB035BC);
		}
	};
}
