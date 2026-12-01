#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AEGBAEFJOLH;
class ANBNOOBJMOD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AEGBAEFJOLH_CKHOCNIHOPE_GKMCCLCPEHI_OFFSET UNITYSDK_OFFSET(0x1992A6A0)
#define AEGBAEFJOLH_CKHOCNIHOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1992A690)

inline static constexpr unsigned int AEGBAEFJOLH_CKHOCNIHOPE_TypeDefinitionIndex = 92794;

class AEGBAEFJOLH_CKHOCNIHOPE : public ::System::Object
{
public:
	::AEGBAEFJOLH* FNBOEMNMCMG; // 0x10
	::System::Int32 FADLNMJBHAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGBAEFJOLH_CKHOCNIHOPE__CTOR_OFFSET))(this);
	}

	::System::Void GKMCCLCPEHI(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* GNOKLBPGLMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*))((::PBYTE)hIl2Cpp + AEGBAEFJOLH_CKHOCNIHOPE_GKMCCLCPEHI_OFFSET))(this, GNOKLBPGLMH);
	}
};
