#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"
#include "unitysdk/NNOEKNOENGH.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HPENABHJHGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1FBFD890)

inline static constexpr unsigned int HPENABHJHGD_TypeDefinitionIndex = 98531;

class HPENABHJHGD : public ::LNDMHMPEIBC
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* MCKDDACDKAF; // 0x20
	::NNOEKNOENGH LHCBBLIBCLL; // 0x28
	::System::Int32 GFJALFKCMIM; // 0x30
	::System::Boolean KHCELJCKHAH; // 0x34
	::System::Boolean NGMBDJMJENL; // 0x35
	::System::Boolean EPOGDMBLDNE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 HNADDAHLIFJ; // 0x38
	::System::UInt32 AEGGAAIPNCA; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPENABHJHGD__CTOR_OFFSET))(this);
	}
};
