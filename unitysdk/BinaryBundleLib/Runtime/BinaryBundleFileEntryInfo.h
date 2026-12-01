#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BinaryBundleLib/Runtime/BinaryBundleFileInfo.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x98D110)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x98D100)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x98D0F0)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x98D300)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x98D290)
#define BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x406150)

namespace BinaryBundleLib::Runtime
{
	inline static constexpr unsigned int BinaryBundleFileEntryInfo_TypeDefinitionIndex = 34988;

	struct alignas(4) BinaryBundleFileEntryInfo
	{
		::BinaryBundleLib::Runtime::BinaryBundleFileInfo bundleFileInfo; // 0x10
		::Foundation::AssetPath assetPath; // 0x28

		::System::Void _ctor(::BinaryBundleLib::Runtime::BinaryBundleFileInfo ABOCBONEKKB, ::Foundation::AssetPath GFHIGMFALEB)
		{
			return ((::System::Void(*)(::PVOID, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO__CTOR_OFFSET))(this, ABOCBONEKKB, GFHIGMFALEB);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO_EQUALS_OFFSET))(this, CCPFNEJPEPE);
		}

		/*
		::System::Boolean Equals_1(::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
		}
		*/

		::System::Int32 KFOEDOONLKE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO_KFOEDOONLKE_OFFSET))(this);
		}

		::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BINARYBUNDLELIB_RUNTIME_BINARYBUNDLEFILEENTRYINFO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
