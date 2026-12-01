#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHHEHPCKIAI_EFNFKCBMELB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHHEHPCKIAI_HDMADGCGHDJ_MNFIMOIFEAN_OFFSET UNITYSDK_OFFSET(0x15CD8370)
#define FHHEHPCKIAI_HDMADGCGHDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15CD8360)

inline static constexpr unsigned int FHHEHPCKIAI_HDMADGCGHDJ_TypeDefinitionIndex = 95169;

class FHHEHPCKIAI_HDMADGCGHDJ : public ::System::Object
{
public:
	::FHHEHPCKIAI_EFNFKCBMELB* FKJKLFMLNDC; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* FIIOJEDPGOB; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_HDMADGCGHDJ__CTOR_OFFSET))(this);
	}

	::System::Void MNFIMOIFEAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_HDMADGCGHDJ_MNFIMOIFEAN_OFFSET))(this);
	}
};
