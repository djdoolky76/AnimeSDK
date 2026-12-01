#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int JJKANCDBKAM_NCHNGLNLNGE_TagPreloadInfo_TypeDefinitionIndex = 77745;

struct alignas(8) JJKANCDBKAM_NCHNGLNLNGE_TagPreloadInfo
{
	::System::Int32 monsterId; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Object*>* tagInfos; // 0x18
};
