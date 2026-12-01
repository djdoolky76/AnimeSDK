#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x98D5C0)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x98D4E0)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1FC79680)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x98D430)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x98D6F0)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x98D680)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x98D380)

namespace BinaryBundleLib::Runtime
{
	inline static constexpr unsigned int BinaryBundleFileInfo_TypeDefinitionIndex = 34990;

	struct alignas(8) BinaryBundleFileInfo
	{
		::System::String* path; // 0x10
		::System::Int64 offset; // 0x18
		::System::UInt64 _pathHash; // 0x20

		::System::Void _ctor(::System::String* PNMFOKAHPHG, ::System::Int64 FEFLDILBLMD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO__CTOR_OFFSET))(this, PNMFOKAHPHG, FEFLDILBLMD);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_EQUALS_OFFSET))(this, CCPFNEJPEPE);
		}

		/*
		::System::Boolean Equals_1(::BinaryBundleLib::Runtime::BinaryBundleFileInfo AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
		}
		*/

		/*
		static ::System::Boolean GCBMLKHCMPC(::BinaryBundleLib::Runtime::BinaryBundleFileInfo GOGJODBCPHH, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo LFNGCGMMHGK)
		{
			return ((::System::Boolean(*)(::BinaryBundleLib::Runtime::BinaryBundleFileInfo, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
		}
		*/

		::System::Int32 KFOEDOONLKE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_KFOEDOONLKE_OFFSET))(this);
		}

		::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEINFO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
