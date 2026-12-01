#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAPFIRE_NAPFIREMANIPULATORPACKER_ENTRYORDERCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1D74CA60)
#define NAPFIRE_NAPFIREMANIPULATORPACKER_ENTRYORDERCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D742320)

namespace NapFire
{
	inline static constexpr unsigned int NapFireManipulatorPacker_EntryOrderComparer_TypeDefinitionIndex = 18135;

	class NapFireManipulatorPacker_EntryOrderComparer : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* entries; // 0x10

		::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* entries)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ENTRYORDERCOMPARER__CTOR_OFFSET))(this, entries);
		}

		::System::Int32 Compare(::System::Int32 a, ::System::Int32 b)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREMANIPULATORPACKER_ENTRYORDERCOMPARER_COMPARE_OFFSET))(this, a, b);
		}
	};
}
