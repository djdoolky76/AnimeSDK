#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/System/Object.h"

class FPJDPJCOEPB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OODCKDJCCDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5CE3B0)

inline static constexpr unsigned int OODCKDJCCDG_TypeDefinitionIndex = 50454;

class OODCKDJCCDG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* IJEIACBOEKD; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* OKKJJGIIMAE; // 0x18
	::FPJDPJCOEPB* CKFFLENKPFM; // 0x20
	::FPJDPJCOEPB* NNNPPLFNJBO; // 0x28
	::System::Int32 OCNPIGPLFPM; // 0x30
	::System::Int32 EHIBMDIPBGI; // 0x34
	::MoleMole::Level::RatingType MBHHHKDBCJG; // 0x38
	::System::Int32 KIIBMJHNODP; // 0x3C
	::System::Int32 OJPPBDOPKEL; // 0x40
	::System::Byte _padding0[0x4];
	::System::Int64 HPILIAKKAAI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODCKDJCCDG__CTOR_OFFSET))(this);
	}
};
