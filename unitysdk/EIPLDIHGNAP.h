#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int EIPLDIHGNAP_TypeDefinitionIndex = 92136;

struct alignas(8) EIPLDIHGNAP
{
	::System::Int32 MIGDODOJLHK; // 0x10
	::UnityEngine::Vector3 GLEHILCODFF; // 0x14
	::System::Single OONHKDLILPK; // 0x20
	::System::Byte _padding0[0x4];
	::System::String* CDLPFFDGBBI; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* HFPPCCEPCEP; // 0x30
	::MoleMole::Config::CampType MDDPFFLJMNM; // 0x38
	::System::Boolean PIADPBLCFNL; // 0x3C
	::System::Boolean IAOAFDNGHKG; // 0x3D
	::System::Byte _padding1[0x2];
	::System::Int32 LFCEFJEODBJ; // 0x40
};
